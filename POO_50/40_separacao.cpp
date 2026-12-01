// Modelo de classe com declaracao separada da implementacao.
#include <iostream>
using namespace std;

// Em Conta.hpp: a declaracao da classe.
class Conta
{
private:
    double saldo;
public:
    Conta();
    void depositar(double valor);
    double getSaldo();
};
// Em Conta.cpp: implemente os metodos usando Classe::metodo.
Conta::Conta() { saldo = 0; }
void Conta::depositar(double valor)
{
    if (valor > 0) saldo += valor;
}
double Conta::getSaldo() { return saldo; }
// Em main.cpp: crie e use o objeto.
int main()
{
    Conta c; double valor;
    cout << "Deposito: "; cin >> valor;
    c.depositar(valor);
    cout << "Saldo: " << c.getSaldo() << endl;
    return 0;
}
