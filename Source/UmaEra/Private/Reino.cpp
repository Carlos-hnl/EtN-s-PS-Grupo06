#include "Reino.h"
#include "MarcadorControle.h"
#include "Jogador.h"

void AReino::AdicionarMarcador(AMarcadorControle* Marcador)
{
    if (Marcador)
    {
        MarcadoresDoReino.Add(Marcador);
    }
}

bool AReino::PodeAdicionarMarcador(int32 TamanhoBando) const
{
    return TamanhoBando > ContarMarcadores();
}

AJogador* AReino::CalcularControle() const
{
    // Conta marcadores por jogador; vencedor isolado controla o reino.
    TMap<AJogador*, int32> Contagem;
    for (AMarcadorControle* M : MarcadoresDoReino)
    {
        if (!M || !M->Jogador) { continue; }
        Contagem.FindOrAdd(M->Jogador) += 1;
    }

    AJogador* Topo = nullptr;
    int32 TopoCount = 0;
    bool bEmpate = false;
    for (const TPair<AJogador*, int32>& Par : Contagem)
    {
        if (Par.Value > TopoCount)
        {
            Topo = Par.Key;
            TopoCount = Par.Value;
            bEmpate = false;
        }
        else if (Par.Value == TopoCount)
        {
            bEmpate = true;
        }
    }
    return bEmpate ? nullptr : Topo;
}
