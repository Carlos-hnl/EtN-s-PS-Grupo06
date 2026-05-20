#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Tribo.generated.h"

class UHabilidade;
class UBando;
class AJogador;
class AJogo;


UCLASS()
class UMAERA_API ATribo : public AActor
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tribo")
    FString Nome;

    UPROPERTY(EditAnywhere, Instanced, BlueprintReadWrite, Category = "Tribo")
    UHabilidade* Habilidade;

    UFUNCTION(BlueprintCallable, Category = "Tribo")
    void AplicarHabilidade(AJogador* Jogador, AJogo* Jogo, UBando* Bando);
};
