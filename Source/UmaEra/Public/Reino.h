#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Reino.generated.h"

class AMarcadorControle;
class AJogador;

UCLASS()
class UMAERA_API AReino : public AActor
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Reino")
    FString Cor;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Reino")
    TArray<AMarcadorControle*> MarcadoresDoReino;

    UFUNCTION(BlueprintCallable, Category = "Reino")
    void AdicionarMarcador(AMarcadorControle* Marcador);

    UFUNCTION(BlueprintCallable, Category = "Reino")
    bool PodeAdicionarMarcador(int32 TamanhoBando);

    UFUNCTION(BlueprintCallable, Category = "Reino")
    AJogador* CalcularControle();
};