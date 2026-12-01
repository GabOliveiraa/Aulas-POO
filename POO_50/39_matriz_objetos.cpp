// Cada celula de uma matriz e um objeto com estado proprio.
#include <iostream>
using namespace std;

class Celula
{
private:
    bool ocupada = false;
public:
    void alternar() { ocupada = !ocupada; }
    char simbolo() { return ocupada ? 'X' : '.'; }
};
class Mapa
{
private:
    Celula terreno[3][3];
public:
    void alterar(int l, int c)
    {
        if (l >= 0 && l < 3 && c >= 0 && c < 3)
            terreno[l][c].alternar();
        else cout << "Posicao invalida\n";
    }
    void mostrar()
    {
        for (int l = 0; l < 3; l++)
        {
            for (int c = 0; c < 3; c++) cout << terreno[l][c].simbolo() << ' ';
            cout << endl;
        }
    }
};
int main()
{
    Mapa m; int l,c;
    m.mostrar();
    while (cout << "Linha e coluna (0 a 2, -1 -1 sai): " && cin >> l >> c && l != -1)
    { m.alterar(l,c); m.mostrar(); }
    return 0;
}
