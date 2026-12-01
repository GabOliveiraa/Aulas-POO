// Uma classe recebe outra por referencia, sem copiar.
#include <iostream>
#include <string>
using namespace std;

class Cliente
{
private:
    string nome;
public:
    Cliente(string n) { nome = n; }
    string getNome() { return nome; }
};
class Atendimento
{
public:
    // O & recebe o cliente original, sem criar uma copia.
    void atender(Cliente &cliente)
    {
        cout << "Atendendo " << cliente.getNome() << endl;
    }
};
int main()
{
    string nome;
    cout << "Cliente: "; getline(cin, nome);
    Cliente cliente(nome);
    Atendimento a;
    a.atender(cliente);
    return 0;
}
