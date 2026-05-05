#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "EtNosTypes.h"
#include "Jogo.generated.h"

class AJogador;
class UBando;

UCLASS()
class UMAERA_API AJogo : public AGameModeBase
{
    GENERATED_BODY()

public:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    int32 TurnoAtual;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    int32 EraAtual;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    int32 RodadaAtual;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    EEstadoJogo Estado;

    UFUNCTION(BlueprintCallable, Category = "Fluxo Jogo")
    void IniciarPartida();

    UFUNCTION(BlueprintCallable, Category = "Fluxo Jogo")
    void ProximoTurno();

    UFUNCTION(BlueprintCallable, Category = "Fluxo Jogo")
    void EncerrarPartida();

    UFUNCTION(BlueprintCallable, Category = "Fluxo Jogo")
    void CalcularPontuacao();

    UFUNCTION(BlueprintCallable, Category = "Fluxo Jogo")
    bool VerificarFimEra();

    UFUNCTION(BlueprintCallable, Category = "Regras Jogo")
    void ProcessarBando(AJogador* Jogador, UBando* Bando);
};