#include "MesaDeRestaurante.h"
#include <iostream>

MesaDeRestaurante::MesaDeRestaurante()
{
    //ctor
}

void MesaDeRestaurante::adicionaPedido(Pedido p){
    unsigned int i;
    bool temPedido = false;

    for(i = 0; i < pedidos.size(); i++){
        if(pedidos[i].getNum() == p.getNum()){
            temPedido = true;
            break;
        }
    }

    if(temPedido){
        pedidos[i] = Pedido(p.getNum(), p.getDescricao(), p.getQuant() + pedidos[i].getQuant(), p.getPreco());
    }else{
        pedidos.push_back(p);
    }
}

void MesaDeRestaurante::zeraPedido(){
}

float MesaDeRestaurante::calculaTotal(){
    unsigned int i;
    float total = 0;

    for(i = 1; i < pedidos.size(); i++){
        total += pedidos[i].getTotal();
    }

    return total;
}

void MesaDeRestaurante::exibeConta(){
    unsigned int i;

    for(i = 1; i < pedidos.size(); i++){
        cout << pedidos[i].getNum() << " - " << pedidos[i].getDescricao() << " - " << pedidos[i].getQuant() << " - " << pedidos[i].getPreco() << " - R$ " << pedidos[i].getTotal() << endl;
    }

}
