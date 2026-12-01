// Atualizar o estado da simulacao a cada rodada.
#include <iostream>
using namespace std;

class Fazenda
{
private:
    int dia = 1, agua = 5, crescimento = 0;
public:
    void regar() { if (agua > 0) { agua--; crescimento++; } }
    void passarDia() { dia++; if (agua < 5) agua++; }
    bool terminou() { return crescimento >= 5; }
    void mostrar()
    { cout << "Dia " << dia << " Agua " << agua << " Crescimento " << crescimento << endl; }
};
int main()
{
    Fazenda f; int op;
    while (!f.terminou())
    {
        f.mostrar();
        cout << "1 Regar e passar dia | 2 Passar dia | 0 Sair: ";
        if (!(cin >> op) || op == 0) break;
        if (op == 1) { f.regar(); f.passarDia(); }
        if (op == 2) f.passarDia();
    }
    if (f.terminou()) cout << "Colheita pronta!\n";
    return 0;
}
