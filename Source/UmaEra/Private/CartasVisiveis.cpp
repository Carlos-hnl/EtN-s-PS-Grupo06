#include "CartasVisiveis.h"
#include "Carta.h"

ACarta* UCartasVisiveis::Comprar()
{
    if (CartasDescartadas.Num() == 0)
    {
        return nullptr;
    }
    ACarta* Topo = CartasDescartadas.Last();
    CartasDescartadas.Pop();
    return Topo;
}

void UCartasVisiveis::AdicionarVarias(const TArray<ACarta*>& Cartas)
{
    for (ACarta* C : Cartas)
    {
        if (C) { CartasDescartadas.Add(C); }
    }
}
