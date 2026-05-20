#include "Tribo.h"
#include "Habilidade.h"
#include "Bando.h"
#include "Jogador.h"
#include "Jogo.h"

void ATribo::AplicarHabilidade(AJogador* Jogador, AJogo* Jogo, UBando* Bando)
{
    if (!Habilidade)
    {
        UE_LOG(LogTemp, Warning, TEXT("[Tribo::%s] sem Habilidade atribuida - nada a executar."), *Nome);
        return;
    }

    // Delegacao Strategy. O DIAGRAMA DE CLASSES define a interface da
    // Habilidade como executar(jogador, jogo) - 2 parametros. A Tribo recebe
    // o bando como contexto mas NAO o repassa ao executar.

    Habilidade->Executar(Jogador, Jogo);
}
