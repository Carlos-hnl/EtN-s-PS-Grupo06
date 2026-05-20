#pragma once
#include "CoreMinimal.h"
#include "EstadoJogo.h"
#include "EstadoEmAndamento.generated.h"

UCLASS(BlueprintType, Blueprintable)
class UMAERA_API UEstadoEmAndamento : public UEstadoJogo
{
    GENERATED_BODY()

public:
    virtual void Iniciar(AJogo* Jogo)      override;
    virtual void Encerrar(AJogo* Jogo)     override;
    virtual void ProximoTurno(AJogo* Jogo) override;
};
