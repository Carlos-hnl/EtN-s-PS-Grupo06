#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EtNosTypes.h"
#include "Tribo.generated.h"

UCLASS()
class UMAERA_API ATribo : public AActor, public IHabilidade
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tribo")
    FString Nome;

    UFUNCTION(BlueprintCallable, Category = "Tribo")
    void AplicarHabilidade(class UBando* Bando);

    virtual void Executar_Implementation(AJogador* Jogador, AJogo* Jogo) override;
};