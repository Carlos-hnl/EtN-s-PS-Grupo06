#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Reino.generated.h"

class AMarcadorControle;
class AJogador;
class AFichaGloria;


UCLASS()
class UMAERA_API AReino : public AActor
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Reino")
    FString Cor;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Reino")
    TArray<AMarcadorControle*> MarcadoresDoReino;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Reino")
    TArray<AFichaGloria*> FichasGloria;

    UFUNCTION(BlueprintCallable, Category = "Reino")
    void AdicionarMarcador(AMarcadorControle* Marcador);

    /**
     * Pode adicionar marcador se houver "espaco" em relacao ao tamanho do
     * bando: tamanho_bando > contar_marcadores().
     */
    UFUNCTION(BlueprintCallable, Category = "Reino")
    bool PodeAdicionarMarcador(int32 TamanhoBando) const;

    /** Jogador com mais marcadores no reino, ou nullptr em empate/vazio. */
    UFUNCTION(BlueprintCallable, Category = "Reino")
    AJogador* CalcularControle() const;

    UFUNCTION(BlueprintCallable, Category = "Reino")
    int32 ContarMarcadores() const { return MarcadoresDoReino.Num(); }
};
