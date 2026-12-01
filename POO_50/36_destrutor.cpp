// Observar quando um objeto deixa de existir ao sair de um bloco.
#include <iostream>
#include <string>
using namespace std;

class Sessao
{
private:
    string nome;
public:
    Sessao(string n) { nome = n; cout << "Abriu " << nome << endl; }
    // O destrutor roda automaticamente ao sair do escopo.
    ~Sessao() { cout << "Fechou " << nome << endl; }
};
int main()
{
    string nome; int op;
    while (cout << "1 Abrir sessao | 0 Sair: " && cin >> op && op)
    {
        cout << "Nome: "; getline(cin >> ws,nome);
        Sessao s(nome);
        cout << "Fim do bloco\n";
    } // s e destruido aqui a cada rodada.
    return 0;
}
