#include "Restaurante.h"
#include <iostream>
#include <vector>

Restaurante::Restaurante()
{
    //ctor
}

void Restaurante::adicionarPedido(Pedido p, int indMesa){
    mesas[indMesa].adicionaPedido(p);
    mesasUsadas.push_back(indMesa);
    mesasUsadas.sort();
    mesasUsadas.unique();

}

float Restaurante::calculaTotalRestaurante(){
    float total;
    unsigned int i;

    for(int numMesas : mesasUsadas){
        total += mesas[numMesas].calculaTotal();
    }

    return total;
}

MesaDeRestaurante Restaurante::getMesa(int indMesa){
    return mesas[indMesa];
}
