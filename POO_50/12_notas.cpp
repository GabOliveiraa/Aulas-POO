// Boletim escolar: Média e aprovação.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Aluno
{
private:
    vector<double> notas;
public:
    void adicionar(double nota)
    {
        if (nota >= 0 && nota <= 10) notas.push_back(nota);
    }
    // Soma as notas e divide pela quantidade.
    double media()
    {
        if (notas.empty()) return 0;
        double soma = 0;
        for (double n : notas) soma += n;
        return soma / notas.size();
    }
    bool aprovado() { return media() >= 6; }
};

int main()
{
    Aluno obj;
    double nota;
    cout << "Digite 3 notas: ";
    for (int i = 0; i < 3; i++)
    {
        cin >> nota;
        obj.adicionar(nota);
    }
    cout << obj.media() << endl;
    cout << (obj.aprovado() ? "Aprovado" : "Reprovado") << endl;
    return 0;
}
