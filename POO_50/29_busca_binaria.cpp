// Busca binária: Busca em vetor ordenado.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Busca
{
private:
    vector<int> valores;
public:
    void adicionar(int n) { valores.push_back(n); }
    void ordenar() { sort(valores.begin(), valores.end()); }
    int buscar(int alvo)
    {
        int inicio = 0, fim = (int)valores.size() - 1;
        while (inicio <= fim)
        {
            int meio = inicio + (fim - inicio) / 2;
            if (valores[meio] == alvo) return meio;
            if (valores[meio] < alvo) inicio = meio + 1;
            else fim = meio - 1;
        }
        return -1;
    }
};

int main()
{
    Busca obj;
    int n;
    cout << "Digite 5 numeros: ";
    for (int i = 0; i < 5; i++) { cin >> n; obj.adicionar(n); }
    obj.ordenar();
    cout << "Buscar: "; cin >> n;
    cout << "Indice ordenado (-1 = ausente): " << obj.buscar(n) << endl;
    return 0;
}
