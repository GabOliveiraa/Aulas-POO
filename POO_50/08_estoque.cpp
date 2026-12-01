// Controle de quantidade, compra, venda e faturamento.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <string>
using namespace std;

class Produto
{
private:
    string nome;
    int estoque;
    double preco, faturamento = 0;
public:
    Produto(string n, double p) { nome = n; preco = p; estoque = 0; }
    void entrada(int q)
    {
        if (q > 0) estoque += q;
        else cout << "Quantidade invalida\n";
    }
    void vender(int q)
    {
        // Verifica antes de alterar o estoque para evitar saldo negativo.
        if (q <= 0 || q > estoque) { cout << "Venda invalida\n"; return; }
        estoque -= q;
        faturamento += q * preco;
    }
    void mostrar()
    {
        cout << nome << " | Estoque: " << estoque << " | Preco: " << preco
             << " | Faturamento: " << faturamento << endl;
    }
};
int main()
{
    string nome; double preco; int op, q;
    cout << "Produto: "; getline(cin,nome);
    cout << "Preco: "; if (!(cin >> preco) || preco < 0) return 0;
    Produto p(nome,preco);
    do
    {
        cout << "\n1 Entrada | 2 Venda | 3 Mostrar | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op == 1 || op == 2) { cout << "Quantidade: "; cin >> q; }
        if (op == 1) p.entrada(q);
        if (op == 2) p.vender(q);
        if (op == 3) p.mostrar();
    } while (op != 0);
}
