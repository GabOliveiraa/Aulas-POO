// Heranca e polimorfismo com exemplo de funcionarios.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <string>
using namespace std;

class Funcionario
{
protected:
    string nome;
public:
    Funcionario(string n) { nome = n; }
    virtual double salario() = 0; // Cada classe filha define seu calculo.
    virtual ~Funcionario() = default;
    void mostrar() { cout << nome << ": R$ " << salario() << endl; }
};
class Mensalista : public Funcionario
{
private:
    double valor;
public:
    Mensalista(string n, double v) : Funcionario(n) { valor = v; }
    double salario() override { return valor; }
};
class Horista : public Funcionario
{
private:
    double horas, valorHora;
public:
    Horista(string n, double h, double v) : Funcionario(n) { horas = h; valorHora = v; }
    double salario() override { return horas * valorHora; }
};
int main()
{
    int op; string nome; double v,h;
    do
    {
        cout << "\n1 Mensalista | 2 Horista | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op != 1 && op != 2) continue;
        cout << "Nome: "; getline(cin >> ws,nome);
        if (op == 1)
        {
            cout << "Salario: "; cin >> v;
            Mensalista m(nome,v);
            Funcionario& f = m; // Referencia da classe pai chama o metodo da filha.
            f.mostrar();
        }
        else
        {
            cout << "Horas e valor por hora: "; cin >> h >> v;
            Horista h1(nome,h,v);
            Funcionario& f = h1;
            f.mostrar();
        }
    } while (op != 0);
}
