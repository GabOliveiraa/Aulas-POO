// Estacionamento: Vagas, ocupação e liberação.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Estacionamento
{
private:
    vector<int> vagas = vector<int>(5, 0);
public:
    // Posicao de 0 a 4; zero significa livre.
    bool ocupar(int i)
    {
        if (i < 0 || i >= 5 || vagas[i] == 1) return false;
        vagas[i] = 1;
        return true;
    }
    void liberar(int i)
    {
        if (i >= 0 && i < 5) vagas[i] = 0;
    }
    void mostrar()
    {
        for (int v : vagas) cout << v << " ";
        cout << endl;
    }
};

int main()
{
    Estacionamento obj;
    int op, i;
    while (true)
    {
        obj.mostrar();
        cout << "1 Ocupar 2 Liberar 0 Sair: "; cin >> op;
        if (op == 0) break;
        cout << "Vaga (0-4): "; cin >> i;
        if (op == 1 && !obj.ocupar(i)) cout << "Invalida\n";
        if (op == 2) obj.liberar(i);
    }
    return 0;
}
