#include "Jogo.h"
#include "Jogador.h"
#include "Bando.h"
#include "Carta.h"
#include "Tribo.h"
#include "Reino.h"

void AJogo::ProcessarBando(AJogador* Jogador, UBando* Bando)
{
    ACarta* Lider = Bando->Lider;
    if (Lider && Lider->TriboDaCarta)
    {
        Lider->TriboDaCarta->AplicarHabilidade(Bando);
    }

    int32 Pontos = Bando->CalcularPontuacao();

    Jogador->ReceberPontos(Pontos);

    AReino* ReinoAlvo = nullptr; 
    
    if (ReinoAlvo)
    {
        if (ReinoAlvo->PodeAdicionarMarcador(Bando->CalcularTamanho()))
        {
            Jogador->PosicionarMarcador(ReinoAlvo);
        }
    }

    Jogador->DescartarMao(nullptr); 

    ProximoTurno();
}