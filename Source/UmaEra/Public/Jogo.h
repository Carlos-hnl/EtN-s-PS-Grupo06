#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "EtNosTypes.h"
#include "Jogo.generated.h"

class AJogador;
class UBando;
class AReino;
class UEstadoJogo;
class UCartasVisiveis;
class UDeck;


UCLASS()
class UMAERA_API AJogo : public AGameModeBase
{
    GENERATED_BODY()

public:
    AJogo();

    // --- Atributos (espelham o diagrama) -----------------------------------

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    int32 TurnoAtual;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    int32 EraAtual;

    /** Static no diagrama (sublinhado). Compartilhado entre instancias. */
    static int32 RodadaAtual;

    /** Tag para inspecao no editor. O comportamento esta no UEstadoJogo*. */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    EEstadoJogoTag EstadoTag;

    /** State Pattern: estado polimorfico atual. */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    UEstadoJogo* Estado;

    /** 4..6 jogadores (cardinalidade do diagrama). */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    TArray<AJogador*> Jogadores;

    /** 6..6 reinos (cardinalidade do diagrama). */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    TArray<AReino*> ReinosNoJogo;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    UDeck* DeckPartida;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Controle Jogo")
    UCartasVisiveis* CartasVisiveis;

    // --- Singleton ---------------------------------------------------------

    /** + getInstance(): Jogo (diagrama). Em UE, o GameMode ativo do mundo. */
    UFUNCTION(BlueprintCallable, Category = "Controle Jogo")
    static AJogo* GetInstance(const UObject* WorldContextObject);

    // --- Fluxo de partida --------------------------------------------------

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

    // --- Regras / processamento de jogada ----------------------------------


    UFUNCTION(BlueprintCallable, Category = "Regras Jogo")
    void ProcessarBando(AJogador* Jogador, UBando* Bando);

    /** Localiza o reino cuja Cor seja a passada (case-insensitive). */
    UFUNCTION(BlueprintCallable, Category = "Regras Jogo")
    AReino* GetReinoPorCor(const FString& CorReino) const;

    // --- Suporte ao State Pattern -----------------------------------------

    /** Troca o estado atual (chama Encerrar no antigo e Iniciar no novo). */
    void TrocarEstado(UEstadoJogo* NovoEstado);

    /** Avanca o indice circular de turno entre os jogadores. */
    void AvancarIndiceTurno();

protected:
    virtual void BeginPlay() override;
};
