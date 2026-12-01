#include <iostream>
#include "Cadastro.hpp"
using namespace std;

// Inicializa os atributos.
Aluno::Aluno(int i,
  string n, float v) {
  id = i;
  nome = n;
  nota = v;
}

// Retorna um atributo.
int Aluno::getId() {
  return id;
}

float Aluno::getNota() {
  return nota;
}

// Altera um atributo.
void Aluno::setNota(
  float v) {
  nota = v;
}

// Mostra os dados.
void Aluno::mostrar() {
  cout << id << endl;
  cout << nome << endl;
  cout << nota << endl;
}

// Procura pelo ID.
// Retorna a posicao.
// -1 se nao encontrar.
int Turma::buscar(int id) {
  for(int i = 0;
      i < alunos.size();
      i++) {
    if(alunos[i].getId()
       == id) {
      return i;
    }
  }
  return -1;
}

// Cria e guarda um objeto.
void Turma::cadastrar() {
  int id;
  string nome;
  float nota;

  cout << "ID: ";
  cin >> id;

  // Evita repetidos.
  if(buscar(id) != -1) {
    cout << "Ja existe\n";
    return;
  }

  cout << "Nome: ";
  cin >> nome;
  cout << "Nota: ";
  cin >> nota;

  Aluno a(id, nome, nota);
  alunos.push_back(a);
}

// Percorre todo o vetor.
void Turma::listar() {
  for(int i = 0;
      i < alunos.size();
      i++) {
    alunos[i].mostrar();
  }
}

// Busca e altera o objeto.
void Turma::alterar() {
  int id;
  float nota;
  cout << "ID: ";
  cin >> id;

  int p = buscar(id);

  if(p != -1) {
    cout << "Nova nota: ";
    cin >> nota;
    alunos[p].setNota(nota);
  } else {
    cout << "Nao existe\n";
  }
}

// Busca e exclui do vetor.
void Turma::remover() {
  int id;
  cout << "ID: ";
  cin >> id;

  int p = buscar(id);

  if(p != -1) {
    alunos.erase(
      alunos.begin() + p
    );
  }
}

// Soma todos os valores
// e divide pela quantidade.
void Turma::media() {
  float soma = 0;

  // Evita dividir por zero.
  if(alunos.empty()) {
    return;
  }

  for(int i = 0;
      i < alunos.size();
      i++) {
    soma +=
      alunos[i].getNota();
  }

  float m = soma /
    alunos.size();

  cout << "Media: ";
  cout << m << endl;
}

// Encontra o maior valor.
void Turma::maiorNota() {
  if(alunos.empty()) {
    return;
  }

  // Comeca pelo primeiro.
  int p = 0;

  for(int i = 1;
      i < alunos.size();
      i++) {
    if(alunos[i].getNota()
       >
       alunos[p].getNota()) {
      p = i;
    }
  }

  // Mostra o melhor aluno.
  alunos[p].mostrar();
}

// Conta objetos que
// atendem uma condicao.
void Turma::contarAprovados() {
  int total = 0;

  for(int i = 0;
      i < alunos.size();
      i++) {
    if(alunos[i].getNota()
       >= 6) {
      total++;
    }
  }

  cout << "Aprovados: ";
  cout << total << endl;
}

// Menu principal.
int main() {
  Turma t;
  int op;

  do {
    cout << "\n1 Cadastro";
    cout << "\n2 Listar";
    cout << "\n3 Alterar";
    cout << "\n4 Remover";
    cout << "\n5 Media";
    cout << "\n6 Maior";
    cout << "\n7 Aprovados";
    cout << "\n0 Sair\n";
    cin >> op;

    switch(op) {
      case 1:
        t.cadastrar();
        break;
      case 2:
        t.listar();
        break;
      case 3:
        t.alterar();
        break;
      case 4:
        t.remover();
        break;
      case 5:
        t.media();
        break;
      case 6:
        t.maiorNota();
        break;
      case 7:
        t.contarAprovados();
        break;
    }
  } while(op != 0);

  return 0;
}
