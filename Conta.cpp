#include <iostream>
#include "Conta.hpp"
using namespace std;

Conta::Conta() {
  saldo = 0;
}

void Conta::depositar(float v) {
  saldo += v;
}

void Conta::sacar(float v) {
  if(v <= saldo) {
    saldo -= v;
  }
}

void Conta::mostrar() {
  cout << saldo << endl;
}

int main() {
  Conta c;
  float v;
  cout << "Deposito: ";
  cin >> v;
  c.depositar(v);
  cout << "Saque: ";
  cin >> v;
  c.sacar(v);
  c.mostrar();
  return 0;
}
