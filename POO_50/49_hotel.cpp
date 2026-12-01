// Reservar quartos, liberar e calcular faturamento de estadias.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Quarto
{
public:
    int numero;
    double diaria;
    string hospede;
    int dias = 0;
    Quarto(int n,double d) { numero=n; diaria=d; }
    bool livre() { return hospede.empty(); }
};
class Hotel
{
private:
    vector<Quarto> quartos;
    double faturamento = 0;
public:
    Hotel() { quartos.push_back(Quarto(1,100)); quartos.push_back(Quarto(2,150)); }
    int buscar(int n)
    { for (int i=0;i<(int)quartos.size();i++) if (quartos[i].numero==n) return i; return -1; }
    void reservar(int n,string nome,int dias)
    {
        int i=buscar(n);
        if (i==-1 || !quartos[i].livre() || dias<=0) { cout << "Invalido\n"; return; }
        quartos[i].hospede=nome; quartos[i].dias=dias;
    }
    void liberar(int n)
    {
        int i=buscar(n);
        if (i==-1 || quartos[i].livre()) return;
        double valor=quartos[i].diaria*quartos[i].dias;
        faturamento+=valor; quartos[i].hospede.clear(); quartos[i].dias=0;
        cout << "Conta: " << valor << endl;
    }
    void listar()
    {
        for (Quarto &q : quartos) cout << q.numero << " " << (q.livre()?"Livre":q.hospede) << endl;
        cout << "Faturamento: " << faturamento << endl;
    }
};
int main()
{
    Hotel h; int op,n,d; string nome;
    while (cout << "1 Reservar | 2 Liberar | 3 Listar | 0 Sair: " && cin >> op && op)
    {
        if (op==1 || op==2) { cout << "Quarto: "; cin >> n; }
        if (op==1) { cout << "Hospede: "; getline(cin >> ws,nome); cout << "Dias: "; cin >> d; h.reservar(n,nome,d); }
        if (op==2) h.liberar(n);
        if (op==3) h.listar();
    }
    return 0;
}
