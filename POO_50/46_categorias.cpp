// Somar quantidades por grupo usando um vetor de objetos.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Categoria
{
public:
    string nome;
    int total;
    Categoria(string n,int q) { nome=n; total=q; }
};
class Relatorio
{
private:
    vector<Categoria> grupos;
public:
    void registrar(string n,int q)
    {
        if (q <= 0) return;
        for (Categoria &c : grupos)
            if (c.nome == n) { c.total += q; return; }
        grupos.push_back(Categoria(n,q));
    }
    void mostrar()
    { for (Categoria &c : grupos) cout << c.nome << ": " << c.total << endl; }
};
int main()
{
    Relatorio r; int op,q; string n;
    while (cout << "1 Registrar | 2 Relatorio | 0 Sair: " && cin >> op && op)
    {
        if (op == 1) { cout << "Categoria e quantidade: "; cin >> n >> q; r.registrar(n,q); }
        if (op == 2) r.mostrar();
    }
    return 0;
}
