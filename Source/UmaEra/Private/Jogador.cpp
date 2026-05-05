#include "Jogador.h"
#include "Jogo.h"
#include "Bando.h"
#include "Carta.h"
#include "Tribo.h"
#include "Reino.h"

void AJogador::JogarBando(UBando* Bando)
{
    if (Bando && Bando->ValidarBando())
    {
        for (ACarta* CartaJogada : Bando->CartasNoBando)
        {
            MaoJogador.Remove(CartaJogada);
        }

        AJogo* InstanciaJogo = GetWorld() ? GetWorld()->GetAuthGameMode<AJogo>() : nullptr;
        if (InstanciaJogo)
        {
            InstanciaJogo->ProcessarBando(this, Bando);
        }
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("Bando invalido. Acao cancelada."));
    }
}