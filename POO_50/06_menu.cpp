// Modelo de menu com switch, do while e validacao de entrada.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <algorithm>
#include <limits>
using namespace std;

class Contador
{
private:
    int valor = 0;
public:
    void somar(int n) { valor += n; }
    void zerar() { valor = 0; }
    void mostrar() { cout << "Valor: " << valor << endl; }
};
int main()
{
    Contador c;
    int op = -1, n;
    do
    {
        cout << "\n1 Somar | 2 Zerar | 3 Mostrar | 0 Sair\n";
        // Se digitou texto em vez de numero, limpa o erro do cin.
        if (!(cin >> op))
        {
            if (cin.eof()) break;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Digite um numero\n";
            op = -1;
            continue;
        }
        switch (op)
        {
            case 1: cout << "Valor: "; if (cin >> n) c.somar(n); break;
            case 2: c.zerar(); break;
            case 3: c.mostrar(); break;
            case 0: cout << "Fim\n"; break;
            default: cout << "Opcao invalida\n";
        }
    } while (op != 0);
}
