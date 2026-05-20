#include "Jogo.h"
#include "Jogador.h"
#include "Bando.h"
#include "Carta.h"
#include "Tribo.h"
#include "Reino.h"
#include "EstadoJogo.h"
#include "EstadoConfiguracao.h"
#include "EstadoEmAndamento.h"
#include "EstadoFinalizado.h"
#include "CartasVisiveis.h"
#include "Deck.h"
#include "Engine/World.h"

// Definicao do membro static (sublinhado no diagrama).
int32 AJogo::RodadaAtual = 0;

AJogo::AJogo()
    : TurnoAtual(0)
    , EraAtual(1)
    , EstadoTag(EEstadoJogoTag::CONFIGURACAO)
    , Estado(nullptr)
    , DeckPartida(nullptr)
    , CartasVisiveis(nullptr)
{
}

void AJogo::BeginPlay()
{
    Super::BeginPlay();

    // Cria objetos auxiliares pertencentes ao jogo.
    if (!DeckPartida)    { DeckPartida    = NewObject<UDeck>(this); }
    if (!CartasVisiveis) { CartasVisiveis = NewObject<UCartasVisiveis>(this); }

    // State Pattern: comeca em Configuracao.
    if (!Estado)
    {
        Estado = NewObject<UEstadoConfiguracao>(this);
        Estado->Iniciar(this);
    }
}

// -----------------------------------------------------------------------------
// Singleton
// -----------------------------------------------------------------------------

AJogo* AJogo::GetInstance(const UObject* WorldContextObject)
{
    if (!WorldContextObject) { return nullptr; }
    UWorld* World = WorldContextObject->GetWorld();
    if (!World) { return nullptr; }
    return World->GetAuthGameMode<AJogo>();
}

// -----------------------------------------------------------------------------
// Fluxo
// -----------------------------------------------------------------------------

void AJogo::IniciarPartida()
{
    if (Estado) { Estado->Iniciar(this); }
}

void AJogo::ProximoTurno()
{
    // Delega ao estado atual (polimorfismo).
    if (Estado) { Estado->ProximoTurno(this); }
}

void AJogo::EncerrarPartida()
{
    if (Estado) { Estado->Encerrar(this); }
    TrocarEstado(NewObject<UEstadoFinalizado>(this));
}

void AJogo::CalcularPontuacao()
{
    // Soma simples de exemplo - extenda conforme regras.
    int32 Total = 0;
    for (AJogador* J : Jogadores)
    {
        if (J) { Total += J->PontoGloria; }
    }
    UE_LOG(LogTemp, Log, TEXT("[Jogo] CalcularPontuacao total=%d"), Total);
}

bool AJogo::VerificarFimEra()
{
    // Placeholder: a regra real depende da quantidade de rodadas por era.
    return RodadaAtual > 0 && (RodadaAtual % 6 == 0);
}

// -----------------------------------------------------------------------------
// Processamento de jogada - segue o DIAGRAMA DE SEQUENCIA passo a passo.
// -----------------------------------------------------------------------------

void AJogo::ProcessarBando(AJogador* Jogador, UBando* Bando)
{
    if (!Jogador || !Bando)
    {
        UE_LOG(LogTemp, Error, TEXT("[Jogo::ProcessarBando] parametros nulos."));
        return;
    }

    // get_lider() -> Carta
    ACarta* Lider = Bando->GetLider();
    if (!Lider)
    {
        UE_LOG(LogTemp, Error, TEXT("[Jogo::ProcessarBando] bando sem lider."));
        return;
    }

    // get_Tribo() -> Tribo
    ATribo* Tribo = Lider->GetTribo();

    // aplicarHabilidade(jogador, jogo, bando)
    if (Tribo)
    {
        Tribo->AplicarHabilidade(Jogador, this, Bando);
    }

    // CalcularPontuacao() -> Int
    const int32 Pontos = Bando->CalcularPontuacao();

    // jogador.receberPontos(pontos)
    Jogador->ReceberPontos(Pontos);

    // get_cor_lider() -> CorReino:String
    const FString CorLider = Bando->GetCorLider();

    // get_CorReino() - resolvemos pelo metodo do Jogo.
    AReino* ReinoAlvo = GetReinoPorCor(CorLider);

    // pode_adicionar_marcador(tamanho_bando)
    if (ReinoAlvo && ReinoAlvo->PodeAdicionarMarcador(Bando->CalcularTamanho()))
    {
        // opt [pode adicionar marcador]
        //   posicionarMarcador(reino) - dentro dele <<create>> MarcadorControle
        //   e adicionarMarcador(marcador) sao chamados.
        Jogador->PosicionarMarcador(ReinoAlvo);
    }

    // DescartarMao(CartasVisiveis)
    Jogador->DescartarMao(CartasVisiveis);

    // ProximoTurno()
    ProximoTurno();
}

AReino* AJogo::GetReinoPorCor(const FString& CorReino) const
{
    for (AReino* R : ReinosNoJogo)
    {
        if (R && R->Cor.Equals(CorReino, ESearchCase::IgnoreCase))
        {
            return R;
        }
    }
    return nullptr;
}

// -----------------------------------------------------------------------------
// Suporte ao State Pattern
// -----------------------------------------------------------------------------

void AJogo::TrocarEstado(UEstadoJogo* NovoEstado)
{
    if (!NovoEstado) { return; }
    if (Estado)      { Estado->Encerrar(this); }
    Estado = NovoEstado;
    Estado->Iniciar(this);
}

void AJogo::AvancarIndiceTurno()
{
    if (Jogadores.Num() == 0) { return; }
    TurnoAtual = (TurnoAtual + 1) % Jogadores.Num();
    if (TurnoAtual == 0)
    {
        ++RodadaAtual;
    }
}
