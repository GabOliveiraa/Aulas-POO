// Criar objetos com diferentes conjuntos de parametros.
#include <iostream>
#include <string>
using namespace std;

class Personagem
{
private:
    string nome;
    int vida;
public:
    Personagem() { nome = "Heroi"; vida = 100; }
    Personagem(string n) { nome = n; vida = 100; }
    Personagem(string n, int v) { nome = n; vida = v > 0 ? v : 100; }
    void mostrar() { cout << nome << ": " << vida << endl; }
};
int main()
{
    int op, vida; string nome;
    cout << "1 Padrao | 2 Nome | 3 Nome e vida: "; cin >> op;
    if (op == 1) { Personagem p; p.mostrar(); }
    if (op == 2 || op == 3)
    {
        cout << "Nome: "; getline(cin >> ws,nome);
        if (op == 2) { Personagem p(nome); p.mostrar(); }
        else { cout << "Vida: "; cin >> vida; Personagem p(nome,vida); p.mostrar(); }
    }
    return 0;
}
