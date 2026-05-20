#include "Bando.h"
#include "Carta.h"
#include "Tribo.h"

bool UBando::ValidarBando() const
{
    // Regra 1: nao vazio e o lider esta entre as cartas
    if (CartasNoBando.Num() == 0 || Lider == nullptr || !CartasNoBando.Contains(Lider))
    {
        return false;
    }

    // Regra 2: todas mesma tribo OU todas mesma cor de reino
    TSet<FString> Tribos;
    TSet<FString> Cores;
    for (ACarta* C : CartasNoBando)
    {
        if (!C) { return false; }
        Tribos.Add(C->TriboDaCarta ? C->TriboDaCarta->Nome : TEXT(""));
        Cores .Add(C->CorReino);
    }
    return Tribos.Num() == 1 || Cores.Num() == 1;
}

int32 UBando::CalcularTamanho() const
{
    return CartasNoBando.Num();
}

void UBando::DefinirLider(ACarta* Carta)
{
    Lider = Carta;
}

int32 UBando::CalcularPontuacao() const
{

    //   {1: 0, 2: 0, 3: 3, 4: 3} ; acima de 4 -> 6
    const int32 N = CalcularTamanho();
    if (N > 4)        { return 6; }
    if (N == 3 || N == 4) { return 3; }
    return 0;
}

FString UBando::GetCorLider() const
{
    return Lider ? Lider->CorReino : FString();
}
