// Movimento em mapa: Coordenadas e limites.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Jogador
{
private:
    int x = 0, y = 0;
public:
    // Calcula a proxima posicao antes de alterar a atual.
    void mover(int dx, int dy)
    {
        int nx = x + dx, ny = y + dy;
        if (nx >= 0 && nx < 5 && ny >= 0 && ny < 5)
        {
            x = nx;
            y = ny;
        }
    }
    void mostrar()
    {
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
                cout << (i == y && j == x ? 'P' : '.') << ' ';
            cout << endl;
        }
    }
};

int main()
{
    Jogador obj;
    char tecla;
    do
    {
        obj.mostrar();
        cout << "W A S D ou X para sair (minusculas): "; cin >> tecla;
        if (tecla == 'w') obj.mover(0, -1);
        if (tecla == 's') obj.mover(0, 1);
        if (tecla == 'a') obj.mover(-1, 0);
        if (tecla == 'd') obj.mover(1, 0);
    } while (tecla != 'x');
    return 0;
}
