#pragma once
#include "CoreMinimal.h"
#include "Habilidade.h"
#include "Mago.generated.h"

UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UMago : public UHabilidade
{
    GENERATED_BODY()

public:
    virtual void Executar_Implementation(AJogador* Jogador, AJogo* Jogo) override;
};
