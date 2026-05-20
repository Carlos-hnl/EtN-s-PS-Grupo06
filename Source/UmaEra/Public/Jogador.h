#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Jogador.generated.h"

class UBando;
class ACarta;
class AReino;
class AMarcadorControle;
class UCartasVisiveis;
class AJogo;


UCLASS()
class UMAERA_API AJogador : public APlayerController
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Status Jogador")
    int32 JogadorID;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Status Jogador")
    FString Nome;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Status Jogador")
    FString Cor;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Status Jogador")
    int32 PontoGloria;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Status Jogador")
    TArray<ACarta*> MaoJogador;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Status Jogador")
    TArray<AMarcadorControle*> MarcadoresDisponiveis;

    // --- Acoes -------------------------------------------------------------

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void JogarBando(UBando* Bando);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void RecrutarAliado(FString Tipo);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void DescartarMao(UCartasVisiveis* CartasVisiveis);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void ReceberPontos(int32 Pontos);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    AMarcadorControle* PosicionarMarcador(AReino* Reino);
};
