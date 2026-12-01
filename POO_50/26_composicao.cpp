// Composição: Uma classe contém outro objeto.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Pedido
{
private:
    double preco = 0;
    int quantidade = 0;
public:
    void definir(double p, int q)
    {
        if (p >= 0 && q > 0) { preco = p; quantidade = q; }
    }
    double subtotal() { return preco * quantidade; }
};

// O carrinho possui uma colecao de objetos Pedido.
class Carrinho
{
private:
    vector<Pedido> pedidos;
public:
    void adicionar(Pedido p) { pedidos.push_back(p); }
    double total()
    {
        double soma = 0;
        for (Pedido p : pedidos) soma += p.subtotal();
        return soma;
    }
};

int main()
{
    Pedido obj;
    double p;
    int q;
    Carrinho carrinho;
    for (int i = 0; i < 2; i++)
    {
        cout << "Preco e quantidade: "; cin >> p >> q;
        obj.definir(p, q);
        if (p >= 0 && q > 0) carrinho.adicionar(obj);
    }
    cout << "Total: " << carrinho.total() << endl;
    return 0;
}
