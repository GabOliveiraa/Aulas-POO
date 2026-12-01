// Sobrecarga de métodos: Mesmo nome, parâmetros diferentes.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Area
{
private:
    
public:
    double calcular(double lado)
    {
        return lado * lado;
    }
    double calcular(double base, double altura)
    {
        return base * altura;
    }
};

int main()
{
    Area obj;
    double a, b;
    cout << "Lado do quadrado: "; cin >> a;
    cout << obj.calcular(a) << endl;
    cout << "Base e altura: "; cin >> a >> b;
    cout << obj.calcular(a, b) << endl;
    return 0;
}
