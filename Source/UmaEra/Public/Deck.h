#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Deck.generated.h"

class ACarta;


UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UDeck : public UObject
{
    GENERATED_BODY()

public:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Deck")
    TArray<ACarta*> CartasNoDeck;

    UFUNCTION(BlueprintCallable, Category = "Deck")
    void Embaralhar();

    /** Retorna o topo do deck (e remove); nullptr se vazio. */
    UFUNCTION(BlueprintCallable, Category = "Deck")
    ACarta* Comprar();
};
