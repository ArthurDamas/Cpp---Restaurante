#include "Pedido.h"

Pedido::Pedido()
{
   //ctor
}

Pedido::Pedido(int num, std::string descricao,int quant, float preco)
{
    this->num = num;
    this->descricao = descricao;
    this->quant = quant;
    this->preco = preco;

}

float Pedido::getTotal()
{
    return quant * preco;
}

int Pedido::getNum()
{
    return num;
}

std::string Pedido::getDescricao()
{
    return descricao;
}

int Pedido::getQuant()
{
    return quant;
}

float Pedido::getPreco()
{
    return preco;
}
