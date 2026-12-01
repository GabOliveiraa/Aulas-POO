// Carrinho de compras: Quantidade, desconto e total.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Carrinho
{
private:
    double total = 0;
public:
    void adicionar(double preco, int quantidade)
    {
        if (preco >= 0 && quantidade > 0)
            total += preco * quantidade;
    }
    // Percentual de desconto: 10 significa 10%.
    double comDesconto(double percentual)
    {
        if (percentual < 0 || percentual > 100) return total;
        return total * (1 - percentual / 100);
    }
};

int main()
{
    Carrinho obj;
    double preco, desconto;
    int qtd;
    while (true)
    {
        cout << "Preco (-1 termina): "; cin >> preco;
        if (preco < 0) break;
        cout << "Quantidade: "; cin >> qtd;
        obj.adicionar(preco, qtd);
    }
    cout << "Desconto (%): "; cin >> desconto;
    cout << "Total: " << obj.comDesconto(desconto) << endl;
    return 0;
}
