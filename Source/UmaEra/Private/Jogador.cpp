#include "Jogador.h"
#include "Jogo.h"
#include "Bando.h"
#include "Carta.h"
#include "Reino.h"
#include "CartasVisiveis.h"
#include "MarcadorControle.h"

void AJogador::JogarBando(UBando* Bando)
{
    // Validar o bando antes de jogá-lo
    if (!Bando || !Bando->ValidarBando())
    {
        UE_LOG(LogTemp, Error,
            TEXT("[Jogador::%s] JogarBando: bando invalido - acao cancelada."),
            *Nome);
        return;
    }

    // loop: para cada carta no bando, remove da mao do jogador.
    for (ACarta* CartaJogada : Bando->CartasNoBando)
    {
        MaoJogador.Remove(CartaJogada);
    }

    // pede ao Jogo (singleton via GameMode) que processe o bando.
    AJogo* InstanciaJogo = AJogo::GetInstance(GetWorld());
    if (!InstanciaJogo)
    {
        UE_LOG(LogTemp, Error, TEXT("[Jogador::%s] JogarBando: AJogo (GameMode) nao disponivel."), *Nome);
        return;
    }
    InstanciaJogo->ProcessarBando(this, Bando);
}

void AJogador::RecrutarAliado(FString Tipo)
{
    // Esqueleto - a regra de recrutamento depende do design do jogo.
    UE_LOG(LogTemp, Log, TEXT("[Jogador::%s] RecrutarAliado(Tipo=%s)"), *Nome, *Tipo);
}

void AJogador::DescartarMao(UCartasVisiveis* CartasVisiveis)
{
    //   cartas_visiveis.adicionar_varias(self.mao); self.mao = []
    if (CartasVisiveis)
    {
        CartasVisiveis->AdicionarVarias(MaoJogador);
    }
    MaoJogador.Empty();
}

void AJogador::ReceberPontos(int32 Pontos)
{
    PontoGloria += Pontos;
}

AMarcadorControle* AJogador::PosicionarMarcador(AReino* Reino)
{

    if (MarcadoresDisponiveis.Num() == 0 || !Reino)
    {
        return nullptr;
    }
    AMarcadorControle* Marcador = MarcadoresDisponiveis.Last();
    MarcadoresDisponiveis.Pop();
    Marcador->Reino = Reino;
    Marcador->Jogador = this;
    Reino->AdicionarMarcador(Marcador);
    return Marcador;
}
