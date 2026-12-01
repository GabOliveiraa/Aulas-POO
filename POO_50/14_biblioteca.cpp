// Biblioteca: Empréstimo e devolução.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Livro
{
private:
    string titulo;
    bool emprestado = false;
public:
    void setTitulo(string t) { titulo = t; }
    bool emprestar()
    {
        if (emprestado) return false;
        emprestado = true;
        return true;
    }
    void devolver() { emprestado = false; }
    void mostrar()
    {
        cout << titulo << " - ";
        cout << (emprestado ? "Emprestado" : "Livre") << endl;
    }
};

int main()
{
    Livro obj;
    string titulo;
    cout << "Titulo: "; getline(cin, titulo);
    obj.setTitulo(titulo);
    int op;
    do
    {
        obj.mostrar();
        cout << "1 Emprestar 2 Devolver 0 Sair: "; cin >> op;
        if (op == 1 && !obj.emprestar()) cout << "Indisponivel\n";
        if (op == 2) obj.devolver();
    } while (op != 0);
    return 0;
}
