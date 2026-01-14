#ifndef RESTAURANTE_H
#define RESTAURANTE_H
#include <vector>
#include "MesaDeRestaurante.h"
#include <list>

class Restaurante
{
    public:
        Restaurante();
        void adicionarPedido(Pedido p, int indMesa);
        float calculaTotalRestaurante();
        MesaDeRestaurante getMesa(int indMesa);

    private:
        //MesaDeRestaurante mesas[100];
        std::vector<MesaDeRestaurante> mesas = std::vector<MesaDeRestaurante>(10);
        list <int> mesasUsadas;
};

#endif // RESTAURANTE_H
