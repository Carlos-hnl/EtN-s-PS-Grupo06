#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EtNosTypes.generated.h"

UENUM(BlueprintType)
enum class EEstadoJogo : uint8
{
    CONFIGURACAO UMETA(DisplayName = "Configuração"),
    EM_ANDAMENTO UMETA(DisplayName = "Em Andamento"),
    FINALIZADO   UMETA(DisplayName = "Finalizado")
};

UINTERFACE(MinimalAPI, Blueprintable)
class UHabilidade : public UInterface { GENERATED_BODY() };

class IHabilidade
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Habilidade")
    void Executar(class AJogador* Jogador, class AJogo* Jogo);
};