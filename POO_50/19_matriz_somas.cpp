// Somas de matriz: Linhas, colunas e diagonal.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Matriz
{
private:
    int dados[3][3] = {};
public:
    void preencher()
    {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++) cin >> dados[i][j];
    }
    int somaLinha(int linha)
    {
        if (linha < 0 || linha >= 3) return 0;
        int soma = 0;
        for (int j = 0; j < 3; j++) soma += dados[linha][j];
        return soma;
    }
    int diagonal()
    {
        int soma = 0;
        for (int i = 0; i < 3; i++) soma += dados[i][i];
        return soma;
    }
};

int main()
{
    Matriz obj;
    int linha;
    cout << "Digite 9 numeros: "; obj.preencher();
    cout << "Linha (0-2): "; cin >> linha;
    cout << "Soma linha: " << obj.somaLinha(linha) << endl;
    cout << "Diagonal: " << obj.diagonal() << endl;
    return 0;
}
