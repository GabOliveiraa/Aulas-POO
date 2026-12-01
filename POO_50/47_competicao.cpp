// Acumular pontos e identificar todos os vencedores em caso de empate.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Time
{
public:
    string nome;
    int pontos = 0;
    Time(string n) { nome=n; }
};
class Campeonato
{
private:
    vector<Time> times;
public:
    void adicionar(string n) { times.push_back(Time(n)); }
    void pontuar(int i,int p)
    { if (i >= 0 && i < (int)times.size() && p >= 0) times[i].pontos += p; }
    void resultado()
    {
        if (times.empty()) { cout << "Sem times\n"; return; }
        int maior = times[0].pontos;
        for (Time &t : times) if (t.pontos > maior) maior = t.pontos;
        for (Time &t : times) if (t.pontos == maior) cout << t.nome << " " << maior << endl;
    }
    void listar()
    { for (int i=0;i<(int)times.size();i++) cout << i << " " << times[i].nome << endl; }
};
int main()
{
    Campeonato c; int op,i,p; string n;
    while (cout << "1 Time | 2 Pontuar | 3 Vencedores | 0 Sair: " && cin >> op && op)
    {
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,n); c.adicionar(n); }
        if (op == 2) { c.listar(); cout << "Indice e pontos: "; cin >> i >> p; c.pontuar(i,p); }
        if (op == 3) c.resultado();
    }
    return 0;
}
