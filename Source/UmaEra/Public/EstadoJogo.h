#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EstadoJogo.generated.h"

class AJogo;


UCLASS(Abstract, BlueprintType, Blueprintable, EditInlineNew)
class UMAERA_API UEstadoJogo : public UObject
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "Estado")
    virtual void Iniciar(AJogo* Jogo)       PURE_VIRTUAL(UEstadoJogo::Iniciar, );

    UFUNCTION(BlueprintCallable, Category = "Estado")
    virtual void Encerrar(AJogo* Jogo)      PURE_VIRTUAL(UEstadoJogo::Encerrar, );

    UFUNCTION(BlueprintCallable, Category = "Estado")
    virtual void ProximoTurno(AJogo* Jogo)  PURE_VIRTUAL(UEstadoJogo::ProximoTurno, );
};
