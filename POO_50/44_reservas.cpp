// Impedir duas reservas para a mesma vaga e permitir cancelamento.
#include <iostream>
#include <string>
using namespace std;

class Reservas
{
private:
    string vagas[5]; // String vazia indica vaga livre.
public:
    void reservar(int i, string nome)
    {
        if (i < 0 || i >= 5 || !vagas[i].empty()) cout << "Indisponivel\n";
        else vagas[i] = nome;
    }
    void cancelar(int i) { if (i >= 0 && i < 5) vagas[i].clear(); }
    void listar()
    {
        for (int i = 0; i < 5; i++)
            cout << i << ": " << (vagas[i].empty() ? "Livre" : vagas[i]) << endl;
    }
};
int main()
{
    Reservas r; int op,i; string nome;
    while (cout << "1 Reservar | 2 Cancelar | 3 Listar | 0 Sair: " && cin >> op && op)
    {
        if (op == 1 || op == 2) { cout << "Vaga (0-4): "; cin >> i; }
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,nome); r.reservar(i,nome); }
        if (op == 2) r.cancelar(i);
        if (op == 3) r.listar();
    }
    return 0;
}
