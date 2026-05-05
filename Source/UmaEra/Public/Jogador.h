#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Jogador.generated.h"

class UBando;
class ACarta;
class AReino;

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

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void JogarBando(UBando* Bando);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void RecrutarAliado(FString Tipo);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void DescartarMao(class UCartasVisiveis* CartasVisiveis);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void ReceberPontos(int32 Pontos);

    UFUNCTION(BlueprintCallable, Category = "Acoes Jogador")
    void PosicionarMarcador(AReino* Reino);
};