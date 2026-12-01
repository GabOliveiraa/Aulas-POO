#ifndef CONTA_HPP
#define CONTA_HPP
class Conta
{
private:
    double saldo;
public:
    Conta();
    void depositar(double valor);
    double getSaldo();
};
#endif
