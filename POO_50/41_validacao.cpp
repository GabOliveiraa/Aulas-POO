// Repetir a leitura quando o usuario digitar texto ou valor invalido.
#include <iostream>
#include <limits>
using namespace std;

class Entrada
{
public:
    bool lerInteiro(int &valor, int minimo, int maximo)
    {
        while (true)
        {
            if (cin >> valor && valor >= minimo && valor <= maximo)
                return true;
            if (cin.eof() || cin.bad()) return false;
            // Limpa o erro e descarta o restante da linha.
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalido. Digite novamente: ";
        }
    }
};
int main()
{
    Entrada e; int idade;
    cout << "Idade (0 a 120): ";
    if (e.lerInteiro(idade,0,120)) cout << "Idade: " << idade << endl;
    return 0;
}
