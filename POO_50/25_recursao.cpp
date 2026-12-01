// Recursão: Fatorial e soma recursiva.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Calculadora
{
private:
    
public:
    // Caso base impede chamadas infinitas.
    long long fatorial(int n)
    {
        if (n <= 1) return 1;
        return n * fatorial(n - 1);
    }
    int soma(int n)
    {
        if (n <= 0) return 0;
        return n + soma(n - 1);
    }
};

int main()
{
    Calculadora obj;
    int n;
    cout << "Numero (0-20): "; cin >> n;
    if (n >= 0 && n <= 20)
    {
        cout << "Fatorial: " << obj.fatorial(n) << endl;
        cout << "Soma: " << obj.soma(n) << endl;
    }
    return 0;
}
