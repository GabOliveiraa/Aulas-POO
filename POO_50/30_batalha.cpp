// Batalha em turnos: Estado, dano, cura e condição de fim.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Personagem
{
private:
    int vida = 100;
public:
    void dano(int valor)
    {
        if (valor > 0) vida = max(0, vida - valor);
    }
    void curar(int valor)
    {
        if (valor > 0 && vivo()) vida = min(100, vida + valor);
    }
    bool vivo() { return vida > 0; }
    int getVida() { return vida; }
};

int main()
{
    Personagem obj;
    int op;
    while (obj.vivo())
    {
        cout << "Vida: " << obj.getVida() << endl;
        cout << "1 Receber dano 2 Curar 0 Sair: "; cin >> op;
        if (op == 0) break;
        if (op == 1) obj.dano(25);
        if (op == 2) obj.curar(15);
    }
    if (!obj.vivo()) cout << "Fim de jogo\n";
    return 0;
}
