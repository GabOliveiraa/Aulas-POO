// Calcular distancia euclidiana e Manhattan entre dois pontos.
#include <iostream>
#include <cmath>
using namespace std;

class Ponto
{
private:
    double x,y;
public:
    Ponto(double a, double b) { x = a; y = b; }
    double distancia(Ponto &p)
    {
        double dx = x-p.x, dy = y-p.y;
        return sqrt(dx*dx + dy*dy);
    }
    double manhattan(Ponto &p) { return abs(x-p.x) + abs(y-p.y); }
};
int main()
{
    double x,y,a,b;
    cout << "Ponto 1 (x y): "; cin >> x >> y;
    cout << "Ponto 2 (x y): "; cin >> a >> b;
    Ponto p(x,y), q(a,b);
    cout << "Distancia: " << p.distancia(q) << endl;
    cout << "Manhattan: " << p.manhattan(q) << endl;
    return 0;
}
