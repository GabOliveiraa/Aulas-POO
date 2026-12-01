// Cadastrar produtos, vender com controle de estoque e somar faturamento.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Produto
{
public:
    int codigo, estoque;
    string nome;
    double preco;
    Produto(int c,string n,double p,int q) { codigo=c; nome=n; preco=p; estoque=q; }
};
class Mercado
{
private:
    vector<Produto> produtos;
    double faturamento=0;
public:
    int buscar(int c)
    { for (int i=0;i<(int)produtos.size();i++) if (produtos[i].codigo==c) return i; return -1; }
    void cadastrar(int c,string n,double p,int q)
    {
        if (buscar(c)!=-1 || p<0 || q<0) { cout << "Invalido\n"; return; }
        produtos.push_back(Produto(c,n,p,q));
    }
    void vender(int c,int q)
    {
        int i=buscar(c);
        if (i==-1 || q<=0 || q>produtos[i].estoque) { cout << "Venda recusada\n"; return; }
        produtos[i].estoque-=q; faturamento+=produtos[i].preco*q;
    }
    void listar()
    {
        for (Produto &p : produtos) cout << p.codigo << " " << p.nome << " estoque " << p.estoque << endl;
        cout << "Faturamento: " << faturamento << endl;
    }
};
int main()
{
    Mercado m; int op,c,q; string n; double p;
    while (cout << "1 Cadastrar | 2 Vender | 3 Listar | 0 Sair: " && cin >> op && op)
    {
        if (op==1 || op==2) { cout << "Codigo: "; cin >> c; }
        if (op==1) { cout << "Nome: "; getline(cin >> ws,n); cout << "Preco e estoque: "; cin >> p >> q; m.cadastrar(c,n,p,q); }
        if (op==2) { cout << "Quantidade: "; cin >> q; m.vender(c,q); }
        if (op==3) m.listar();
    }
    return 0;
}
