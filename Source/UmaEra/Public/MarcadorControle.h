#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MarcadorControle.generated.h"

class AJogador;
class AReino;


UCLASS()
class UMAERA_API AMarcadorControle : public AActor
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Marcador")
    AJogador* Jogador;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Marcador")
    AReino* Reino;
};
