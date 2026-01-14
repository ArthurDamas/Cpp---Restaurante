#ifndef MESADERESTAURANTE_H
#define MESADERESTAURANTE_H
#include "Pedido.h"
#include <vector>

using namespace std;


class MesaDeRestaurante
{
    public:
        MesaDeRestaurante();
        void adicionaPedido(Pedido p);
        void zeraPedido();
        float calculaTotal();
        void exibeConta();

    private:
        vector<Pedido> pedidos = vector<Pedido>(1);
};

#endif // MESADERESTAURANTE_H
