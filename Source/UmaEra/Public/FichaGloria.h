#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FichaGloria.generated.h"


UCLASS()
class UMAERA_API AFichaGloria : public AActor
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "FichaGloria")
    int32 Valor;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "FichaGloria")
    int32 Posicao;
};
