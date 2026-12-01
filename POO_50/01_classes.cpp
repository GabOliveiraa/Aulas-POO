// Exemplo de classe, objeto, construtor, getter e setter.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <string>
using namespace std;

class Aluno
{
private:
    string nome;
    double nota;
public:
    // O construtor recebe os dados iniciais quando o objeto nasce.
    Aluno(string n, double v)
    {
        nome = n;
        nota = v;
    }
    // Getter: permite consultar um atributo privado.
    string getNome() { return nome; }
    double getNota() { return nota; }
    // Setter: altera o atributo, verificando a regra antes.
    void setNota(double v)
    {
        if (v >= 0 && v <= 10) nota = v;
        else cout << "Nota invalida!\n";
    }
    void mostrar()
    {
        cout << nome << ": " << nota << endl;
    }
};
int main()
{
    string nome;
    double nota;
    cout << "Nome: "; getline(cin, nome);
    cout << "Nota inicial: "; cin >> nota;
    Aluno aluno(nome, 0); // Cria o objeto com nota inicial segura.
    aluno.setNota(nota);
    aluno.mostrar();
    cout << "Nova nota: "; cin >> nota;
    aluno.setNota(nota);
    aluno.mostrar();
}
