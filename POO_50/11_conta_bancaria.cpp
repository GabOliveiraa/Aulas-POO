// Conta bancária: Saldo, depósito e saque.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Conta
{
private:
    double saldo = 0;
public:
    // Deposita apenas valores positivos.
    void depositar(double valor)
    {
        if (valor > 0) saldo += valor;
    }
    // Retorna false se nao houver saldo suficiente.
    bool sacar(double valor)
    {
        if (valor <= 0 || valor > saldo) return false;
        saldo -= valor;
        return true;
    }
    double getSaldo() { return saldo; }
};

int main()
{
    Conta obj;
    double deposito, saque;
    cout << "Deposito: "; cin >> deposito;
    obj.depositar(deposito);
    cout << "Saque: "; cin >> saque;
    if (!obj.sacar(saque)) cout << "Saque invalido\n";
    cout << "Saldo: " << obj.getSaldo() << endl;
    return 0;
}
