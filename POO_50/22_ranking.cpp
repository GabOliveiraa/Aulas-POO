// Ranking de jogadores: Ordenação de objetos por pontos.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Ranking
{
private:
    vector<pair<string,int>> jogadores;
public:
    void adicionar(string nome, int pontos)
    {
        jogadores.push_back({nome, pontos});
    }
    void ordenar()
    {
        // Troca vizinhos para colocar maior pontuacao primeiro.
        for (int i = 0; i < (int)jogadores.size(); i++)
            for (int j = 0; j + 1 < (int)jogadores.size()-i; j++)
                if (jogadores[j].second < jogadores[j+1].second)
                    swap(jogadores[j], jogadores[j+1]);
    }
    void mostrar()
    {
        for (auto p : jogadores) cout << p.first << ": " << p.second << endl;
    }
};

int main()
{
    Ranking obj;
    string nome;
    int pontos;
    for (int i = 0; i < 3; i++)
    {
        cout << "Nome e pontos: "; cin >> nome >> pontos;
        obj.adicionar(nome, pontos);
    }
    obj.ordenar(); obj.mostrar();
    return 0;
}
