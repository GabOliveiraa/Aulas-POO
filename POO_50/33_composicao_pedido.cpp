// Um pedido possui seus itens e calcula o total.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Item
{
public:
    string nome;
    double preco;
    int quantidade;
    Item(string n, double p, int q)
    { nome = n; preco = p; quantidade = q; }
    double subtotal() { return preco * quantidade; }
};
class Pedido
{
private:
    vector<Item> itens;
public:
    void adicionar(string n, double p, int q)
    {
        if (p >= 0 && q > 0) itens.push_back(Item(n,p,q));
    }
    double total()
    {
        double soma = 0;
        for (Item &i : itens) soma += i.subtotal();
        return soma;
    }
};
int main()
{
    Pedido p; int op, q; double preco; string nome;
    while (cout << "1 Adicionar | 2 Total | 0 Sair: " && cin >> op && op)
    {
        if (op == 1)
        {
            cout << "Nome: "; getline(cin >> ws, nome);
            cout << "Preco e quantidade: "; cin >> preco >> q;
            p.adicionar(nome,preco,q);
        }
        if (op == 2) cout << p.total() << endl;
    }
    return 0;
}
