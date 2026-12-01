#include <iostream>
#include "Conta.hpp"
using namespace std;
int main()
{
    Conta c; double valor;
    cout << "Deposito: "; cin >> valor;
    c.depositar(valor);
    cout << c.getSaldo() << endl;
    return 0;
}
