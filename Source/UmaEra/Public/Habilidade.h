#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Habilidade.generated.h"

class AJogador;
class AJogo;


UCLASS(Abstract, BlueprintType, Blueprintable, EditInlineNew)
class UMAERA_API UHabilidade : public UObject
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Habilidade")
    void Executar(AJogador* Jogador, AJogo* Jogo);
    virtual void Executar_Implementation(AJogador* Jogador, AJogo* Jogo)
        PURE_VIRTUAL(UHabilidade::Executar_Implementation, );
};
