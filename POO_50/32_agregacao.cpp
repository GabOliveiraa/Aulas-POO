// Uma equipe guarda referencias a jogadores que existem fora dela.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Jogador
{
public:
    string nome;
    Jogador(string n) { nome = n; }
};
class Equipe
{
private:
    vector<Jogador*> jogadores;
public:
    // Guarda o endereco, nao uma copia do jogador.
    void adicionar(Jogador &j) { jogadores.push_back(&j); }
    void listar()
    {
        for (Jogador *j : jogadores)
            cout << j->nome << endl;
    }
};
int main()
{
    string a, b;
    cout << "Jogador 1: "; getline(cin, a);
    cout << "Jogador 2: "; getline(cin, b);
    Jogador j1(a), j2(b);
    Equipe e;
    e.adicionar(j1); e.adicionar(j2);
    e.listar(); // Os jogadores precisam continuar vivos.
    return 0;
}
