#pragma once
#include "CoreMinimal.h"
#include "Habilidade.h"
#include "Esqueleto.generated.h"

UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UEsqueleto : public UHabilidade
{
    GENERATED_BODY()

public:
    virtual void Executar_Implementation(AJogador* Jogador, AJogo* Jogo) override;
};
