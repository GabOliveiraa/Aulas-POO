#ifndef CONTA_HPP
#define CONTA_HPP

class Conta {
private:
  float saldo;
public:
  Conta();
  void depositar(float v);
  void sacar(float v);
  void mostrar();
};

#endif
