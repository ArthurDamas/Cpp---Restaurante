#include <iostream>
#include <vector>
#include <string>
#include <list>
#include "Restaurante.h"
#include "Pedido.h"



using namespace std;

int main()
{
    int num, quant, indMesa;
    Pedido p;
    float preco;
    string descricao;
    Restaurante restaurante;
    MesaDeRestaurante mesa;
    list <int> mesasUsadas;

    while(1){
        cin >> num;
        cin.ignore();

        if(num < 0){
            break;
        }

        getline(cin, descricao);
        cin >> quant;
        cin >> preco;
        cin >> indMesa;
        getchar();
        mesasUsadas.push_back(indMesa);

        p = Pedido(num, descricao, quant, preco);

        restaurante.adicionarPedido(p, indMesa);
    }
    mesasUsadas.sort();
    mesasUsadas.unique();

        for(int numMesa : mesasUsadas){
                cout << "Mesa " << numMesa << endl;
                mesa = restaurante.getMesa(numMesa);
                mesa.exibeConta();
                cout << "Total: R$ " << mesa.calculaTotal() << endl << endl;
        }

            cout << "Total Restaurante: R$ " << restaurante.calculaTotalRestaurante() << endl;



    return 0;

}
