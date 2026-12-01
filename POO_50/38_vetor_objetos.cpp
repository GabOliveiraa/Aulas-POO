// Adicionar, percorrer e alterar objetos por referencia.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Aluno
{
private:
    string nome;
    int pontos = 0;
public:
    Aluno(string n) { nome = n; }
    void ganhar(int p) { if (p > 0) pontos += p; }
    void mostrar() { cout << nome << ": " << pontos << endl; }
};
class Turma
{
private:
    vector<Aluno> alunos;
public:
    void adicionar(string n) { alunos.push_back(Aluno(n)); }
    void premiarTodos(int p)
    {
        // Sem &, a alteracao aconteceria somente na copia.
        for (Aluno &a : alunos) a.ganhar(p);
    }
    void listar() { for (Aluno &a : alunos) a.mostrar(); }
};
int main()
{
    Turma t; int op, p; string n;
    while (cout << "1 Aluno | 2 Pontos para todos | 3 Listar | 0 Sair: " && cin >> op && op)
    {
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,n); t.adicionar(n); }
        if (op == 2) { cout << "Pontos: "; cin >> p; t.premiarTodos(p); }
        if (op == 3) t.listar();
    }
    return 0;
}
