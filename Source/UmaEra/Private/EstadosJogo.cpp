#include "EstadoConfiguracao.h"
#include "EstadoEmAndamento.h"
#include "EstadoFinalizado.h"
#include "Jogo.h"
#include "EtNosTypes.h"

// ---- EstadoConfiguracao -----------------------------------------------------

void UEstadoConfiguracao::Iniciar(AJogo* Jogo)
{
    if (!Jogo) { return; }
    UE_LOG(LogTemp, Log, TEXT("[Estado::Configuracao] Iniciar -> distribuindo decks e marcadores"));
    Jogo->EstadoTag = EEstadoJogoTag::CONFIGURACAO;
    // Aqui: criar Deck, embaralhar, distribuir maos iniciais aos jogadores,
    // criar FichasGloria de cada Reino, etc.
}

void UEstadoConfiguracao::Encerrar(AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Estado::Configuracao] Encerrar"));
}

void UEstadoConfiguracao::ProximoTurno(AJogo* Jogo)
{
    // Em configuracao nao avancamos turnos; transicionamos para EmAndamento.
    if (!Jogo) { return; }
    UE_LOG(LogTemp, Log, TEXT("[Estado::Configuracao] Setup pronto -> transicionando para EM_ANDAMENTO"));
    Jogo->TrocarEstado(NewObject<UEstadoEmAndamento>(Jogo));
}

// ---- EstadoEmAndamento ------------------------------------------------------

void UEstadoEmAndamento::Iniciar(AJogo* Jogo)
{
    if (!Jogo) { return; }
    UE_LOG(LogTemp, Log, TEXT("[Estado::EmAndamento] Iniciar"));
    Jogo->EstadoTag = EEstadoJogoTag::EM_ANDAMENTO;
}

void UEstadoEmAndamento::Encerrar(AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Estado::EmAndamento] Encerrar"));
}

void UEstadoEmAndamento::ProximoTurno(AJogo* Jogo)
{
    if (!Jogo) { return; }
    Jogo->AvancarIndiceTurno();
    UE_LOG(LogTemp, Log, TEXT("[Estado::EmAndamento] Turno avancado -> %d"), Jogo->TurnoAtual);

    if (Jogo->VerificarFimEra())
    {
        Jogo->TrocarEstado(NewObject<UEstadoFinalizado>(Jogo));
    }
}

// ---- EstadoFinalizado -------------------------------------------------------

void UEstadoFinalizado::Iniciar(AJogo* Jogo)
{
    if (!Jogo) { return; }
    UE_LOG(LogTemp, Log, TEXT("[Estado::Finalizado] Iniciar -> partida encerrada"));
    Jogo->EstadoTag = EEstadoJogoTag::FINALIZADO;
}

void UEstadoFinalizado::Encerrar(AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Estado::Finalizado] Encerrar"));
}

void UEstadoFinalizado::ProximoTurno(AJogo* Jogo)
{
    UE_LOG(LogTemp, Warning, TEXT("[Estado::Finalizado] ProximoTurno chamado mas partida ja terminou."));
}
