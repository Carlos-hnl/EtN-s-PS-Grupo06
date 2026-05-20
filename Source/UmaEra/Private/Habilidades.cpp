#include "Anao.h"
#include "Esqueleto.h"
#include "Humano.h"
#include "Mago.h"
#include "Jogador.h"
#include "Jogo.h"

// Cada habilidade abaixo segue o Strategy Pattern: a Tribo delega 'Executar'
// para o objeto Habilidade que a compoe. Assinatura segue estritamente o
// DIAGRAMA DE CLASSES: executar(jogador, jogo). O efeito real de cada uma
// deve ser preenchido conforme as regras de design do jogo - os logs sao
// apenas marcadores para tornar o fluxo observavel.

void UAnao::Executar_Implementation(AJogador* Jogador, AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Habilidade::Anao] Aplicada para Jogador=%s"),
        Jogador ? *Jogador->Nome : TEXT("(nulo)"));
}

void UEsqueleto::Executar_Implementation(AJogador* Jogador, AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Habilidade::Esqueleto] Aplicada para Jogador=%s"),
        Jogador ? *Jogador->Nome : TEXT("(nulo)"));
}

void UHumano::Executar_Implementation(AJogador* Jogador, AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Habilidade::Humano] Aplicada para Jogador=%s"),
        Jogador ? *Jogador->Nome : TEXT("(nulo)"));
}

void UMago::Executar_Implementation(AJogador* Jogador, AJogo* Jogo)
{
    UE_LOG(LogTemp, Log, TEXT("[Habilidade::Mago] Aplicada para Jogador=%s"),
        Jogador ? *Jogador->Nome : TEXT("(nulo)"));
}
