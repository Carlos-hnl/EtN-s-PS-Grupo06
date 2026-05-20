#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Carta.generated.h"

class ATribo;

UCLASS()
class UMAERA_API ACarta : public AActor
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Carta")
    int32 ID;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Carta")
    bool bEhDragao;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Carta")
    ATribo* TriboDaCarta;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Carta")
    FString CorReino;

    UFUNCTION(BlueprintCallable, Category = "Carta")
    ATribo* GetTribo() const { return TriboDaCarta; }

    UFUNCTION(BlueprintCallable, Category = "Carta")
    FString GetCorReino() const { return CorReino; }
};
