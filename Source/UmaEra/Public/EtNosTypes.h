#pragma once
#include "CoreMinimal.h"
#include "EtNosTypes.generated.h"


UENUM(BlueprintType)
enum class EEstadoJogoTag : uint8
{
    CONFIGURACAO  UMETA(DisplayName = "Configuracao"),
    EM_ANDAMENTO  UMETA(DisplayName = "Em Andamento"),
    FINALIZADO    UMETA(DisplayName = "Finalizado")
};
