#include "Conta.hpp"
Conta::Conta() { saldo = 0; }
void Conta::depositar(double valor)
{
    if (valor > 0) saldo += valor;
}
double Conta::getSaldo() { return saldo; }
