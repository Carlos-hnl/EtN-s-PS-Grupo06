#pragma once
#include "CoreMinimal.h"
#include "Habilidade.h"
#include "Anao.generated.h"

/** Habilidade concreta da tribo Anao. */
UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UAnao : public UHabilidade
{
    GENERATED_BODY()

public:
    virtual void Executar_Implementation(AJogador* Jogador, AJogo* Jogo) override;
};
