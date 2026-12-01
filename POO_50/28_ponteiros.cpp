// Ponteiros e objetos: Endereço, acesso por seta e memória.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Contador
{
private:
    int valor = 0;
public:
    void incrementar() { valor++; }
    int getValor() { return valor; }
};

int main()
{
    Contador obj;
    // Um ponteiro aponta para um objeto que ja existe.
    Contador* ptr = &obj;
    int n;
    cout << "Quantas vezes incrementar? "; cin >> n;
    for (int i = 0; i < n; i++) ptr->incrementar();
    cout << ptr->getValor() << endl;
    // new cria outro objeto; delete libera a memoria.
    Contador* outro = new Contador();
    outro->incrementar();
    cout << outro->getValor() << endl;
    delete outro;
    return 0;
}
