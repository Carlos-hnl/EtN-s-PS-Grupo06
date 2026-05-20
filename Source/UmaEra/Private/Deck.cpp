#include "Deck.h"
#include "Carta.h"

void UDeck::Embaralhar()
{
    // Fisher-Yates in-place
    const int32 N = CartasNoDeck.Num();
    for (int32 i = N - 1; i > 0; --i)
    {
        const int32 J = FMath::RandRange(0, i);
        CartasNoDeck.Swap(i, J);
    }
}

// tratamento de pilha, first in fist out
ACarta* UDeck::Comprar()
{
    if (CartasNoDeck.Num() == 0)
    {
        return nullptr;
    }
    ACarta* Topo = CartasNoDeck.Last();
    CartasNoDeck.Pop();
    return Topo;
}
