#pragma once
#include "CoreMinimal.h"
#include "EstadoJogo.h"
#include "EstadoConfiguracao.generated.h"

UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UEstadoConfiguracao : public UEstadoJogo
{
    GENERATED_BODY()

public:
    virtual void Iniciar(AJogo* Jogo)      override;
    virtual void Encerrar(AJogo* Jogo)     override;
    virtual void ProximoTurno(AJogo* Jogo) override;
};
