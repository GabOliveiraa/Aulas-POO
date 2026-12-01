// Fila de atendimento: FIFO: primeiro a entrar, primeiro a sair.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Fila
{
private:
    vector<string> nomes;
public:
    void entrar(string nome) { nomes.push_back(nome); }
    void atender()
    {
        if (nomes.empty()) { cout << "Fila vazia\n"; return; }
        cout << "Atendendo: " << nomes[0] << endl;
        nomes.erase(nomes.begin());
    }
    void listar()
    {
        for (string nome : nomes) cout << nome << endl;
    }
};

int main()
{
    Fila obj;
    int op;
    string nome;
    do
    {
        cout << "1 Entrar 2 Atender 3 Listar 0 Sair: "; cin >> op;
        if (op == 1) { getline(cin >> ws, nome); obj.entrar(nome); }
        if (op == 2) obj.atender();
        if (op == 3) obj.listar();
    } while (op != 0);
    return 0;
}
