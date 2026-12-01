// Inicializar um objeto sem parametros e alterar depois.
#include <iostream>
#include <string>
using namespace std;

class Produto
{
private:
    string nome;
    int quantidade;
public:
    Produto() { nome = "Sem nome"; quantidade = 0; }
    void configurar(string n, int q)
    {
        if (q >= 0) { nome = n; quantidade = q; }
    }
    void mostrar() { cout << nome << ": " << quantidade << endl; }
};
int main()
{
    Produto p; // Chama o construtor sem parametros.
    p.mostrar();
    string nome; int q;
    cout << "Nome: "; getline(cin,nome);
    cout << "Quantidade: "; cin >> q;
    p.configurar(nome,q); p.mostrar();
    return 0;
}
