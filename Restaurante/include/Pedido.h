#ifndef PEDIDO_H
#define PEDIDO_H
#include <string>


class Pedido
{
    public:
        Pedido();
        Pedido(int num,std::string descricao, int quant, float preco);
        float getTotal();
        int getNum();
        std::string getDescricao();
        int getQuant();
        float getPreco();

    protected:

    private:
        int num;
        std::string descricao;
        int quant;
        float preco;
};

#endif // PEDIDO_H
