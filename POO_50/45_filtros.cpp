// Encontrar todos os objetos que satisfazem duas condicoes.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Produto
{
public:
    string nome, categoria;
    double preco;
    Produto(string n,string c,double p) { nome=n; categoria=c; preco=p; }
};
class Catalogo
{
private:
    vector<Produto> itens;
public:
    void adicionar(string n,string c,double p) { itens.push_back(Produto(n,c,p)); }
    void filtrar(string categoria,double maximo)
    {
        int total = 0;
        for (Produto &p : itens)
        {
            if (p.categoria == categoria && p.preco <= maximo)
            { cout << p.nome << " " << p.preco << endl; total++; }
        }
        cout << "Encontrados: " << total << endl;
    }
};
int main()
{
    Catalogo c; int op; string n,t; double p;
    while (cout << "1 Cadastrar | 2 Filtrar | 0 Sair: " && cin >> op && op)
    {
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,n); }
        if (op == 1 || op == 2)
        { cout << "Categoria e preco/limite: "; cin >> t >> p; }
        if (op == 1) c.adicionar(n,t,p);
        if (op == 2) c.filtrar(t,p);
    }
    return 0;
}
