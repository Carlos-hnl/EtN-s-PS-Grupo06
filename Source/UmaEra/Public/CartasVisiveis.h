#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CartasVisiveis.generated.h"

class ACarta;

UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UCartasVisiveis : public UObject
{
    GENERATED_BODY()

public:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "CartasVisiveis")
    TArray<ACarta*> CartasDescartadas;

    /** Compra (remove e retorna) o topo das cartas visiveis; nullptr se vazio. */
    UFUNCTION(BlueprintCallable, Category = "CartasVisiveis")
    ACarta* Comprar();

    /** Adiciona varias cartas (tipicamente a mao inteira de um jogador). */
    UFUNCTION(BlueprintCallable, Category = "CartasVisiveis")
    void AdicionarVarias(const TArray<ACarta*>& Cartas);
};
