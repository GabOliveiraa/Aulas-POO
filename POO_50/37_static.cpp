// Contador compartilhado entre todos os objetos de uma classe.
#include <iostream>
#include <string>
using namespace std;

class Pessoa
{
private:
    string nome;
    static int total;
public:
    Pessoa(string n) { nome = n; total++; }
    static int getTotal() { return total; }
};
// Define o atributo compartilhado fora da classe.
int Pessoa::total = 0;
int main()
{
    int op; string nome;
    while (cout << "1 Criar | 2 Total criado | 0 Sair: " && cin >> op && op)
    {
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,nome); Pessoa p(nome); }
        if (op == 2) cout << Pessoa::getTotal() << endl;
    }
    return 0;
}
