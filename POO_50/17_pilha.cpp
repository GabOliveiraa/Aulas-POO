// Pilha de ações: LIFO: desfazer a última ação.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Pilha
{
private:
    vector<string> acoes;
public:
    void adicionar(string acao) { acoes.push_back(acao); }
    void desfazer()
    {
        if (acoes.empty()) { cout << "Nada para desfazer\n"; return; }
        cout << "Desfeita: " << acoes.back() << endl;
        acoes.pop_back();
    }
    void listar()
    {
        for (string a : acoes) cout << a << endl;
    }
};

int main()
{
    Pilha obj;
    int op;
    string acao;
    do
    {
        cout << "1 Acao 2 Desfazer 3 Listar 0 Sair: "; cin >> op;
        if (op == 1) { getline(cin >> ws, acao); obj.adicionar(acao); }
        if (op == 2) obj.desfazer();
        if (op == 3) obj.listar();
    } while (op != 0);
    return 0;
}
