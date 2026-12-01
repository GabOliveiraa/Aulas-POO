#ifndef CADASTRO_HPP
#define CADASTRO_HPP

#include <string>
#include <vector>
using namespace std;

// Guarda os dados do aluno.
class Aluno {
private:
  string nome;
  int id;
  float nota;
public:
  Aluno(int i, string n,
        float v);

  int getId();
  float getNota();
  void setNota(float v);
  void mostrar();
};

// Controla varios alunos.
class Turma {
private:
  vector<Aluno> alunos;
public:
  void cadastrar();
  int buscar(int id);
  void listar();
  void alterar();
  void remover();
  void media();
  void maiorNota();
  void contarAprovados();
};

#endif
