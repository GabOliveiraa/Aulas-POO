// Cadastrar pacientes e atender primeiro a maior prioridade; empate por chegada.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Paciente
{
public:
    string nome;
    int prioridade;
    Paciente(string n,int p) { nome=n; prioridade=p; }
};
class Hospital
{
private:
    vector<Paciente> fila;
    int atendidos = 0;
public:
    void cadastrar(string n,int p)
    { if (p >= 1 && p <= 3) fila.push_back(Paciente(n,p)); }
    void atender()
    {
        if (fila.empty()) { cout << "Fila vazia\n"; return; }
        int melhor = 0;
        // > preserva a ordem de chegada quando ha empate.
        for (int i=1;i<(int)fila.size();i++)
            if (fila[i].prioridade > fila[melhor].prioridade) melhor=i;
        cout << "Atendido: " << fila[melhor].nome << endl;
        fila.erase(fila.begin()+melhor); atendidos++;
    }
    void listar()
    {
        for (Paciente &p : fila) cout << p.nome << " " << p.prioridade << endl;
        cout << "Atendidos: " << atendidos << endl;
    }
};
int main()
{
    Hospital h; int op,p; string n;
    while (cout << "1 Cadastrar | 2 Atender | 3 Listar | 0 Sair: " && cin >> op && op)
    {
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,n); cout << "Prioridade 1-3: "; cin >> p; h.cadastrar(n,p); }
        if (op == 2) h.atender();
        if (op == 3) h.listar();
    }
    return 0;
}
