#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Bando.generated.h"

class ACarta;


UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UBando : public UObject
{
    GENERATED_BODY()

public:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Bando")
    ACarta* Lider;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Bando")
    TArray<ACarta*> CartasNoBando;

    UFUNCTION(BlueprintCallable, Category = "Bando")
    bool ValidarBando() const;

    UFUNCTION(BlueprintCallable, Category = "Bando")
    int32 CalcularTamanho() const;

    UFUNCTION(BlueprintCallable, Category = "Bando")
    void DefinirLider(ACarta* NovaCarta);

    UFUNCTION(BlueprintCallable, Category = "Bando")
    int32 CalcularPontuacao() const;

    UFUNCTION(BlueprintCallable, Category = "Bando")
    ACarta* GetLider() const { return Lider; }

    UFUNCTION(BlueprintCallable, Category = "Bando")
    FString GetCorLider() const;
};
