// Frequência de valores: Contar ocorrências e encontrar moda.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Numeros
{
private:
    vector<int> valores;
public:
    void adicionar(int n) { valores.push_back(n); }
    int contar(int n)
    {
        int total = 0;
        for (int v : valores) if (v == n) total++;
        return total;
    }
    // Em empate, mostra o primeiro valor com maior frequencia.
    void moda()
    {
        if (valores.empty()) return;
        int melhor = valores[0];
        for (int v : valores)
            if (contar(v) > contar(melhor)) melhor = v;
        cout << melhor << " aparece " << contar(melhor) << " vezes\n";
    }
};

int main()
{
    Numeros obj;
    int n;
    cout << "Digite 5 inteiros: ";
    for (int i = 0; i < 5; i++) { cin >> n; obj.adicionar(n); }
    obj.moda();
    return 0;
}
