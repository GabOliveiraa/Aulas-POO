// Matriz, coordenadas, alterar celula, contar e verificar vizinhos.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
using namespace std;

class Fazenda
{
private:
    char terreno[5][5];
public:
    Fazenda()
    {
        // Dois for: um percorre linhas, outro percorre colunas.
        for (int l = 0; l < 5; l++)
            for (int c = 0; c < 5; c++) terreno[l][c] = '.';
    }
    bool valido(int l, int c) { return l >= 0 && l < 5 && c >= 0 && c < 5; }
    void colocar(int l, int c, char item)
    {
        if (valido(l,c)) terreno[l][c] = item;
        else cout << "Posicao invalida\n";
    }
    int contar(char item)
    {
        int total = 0;
        for (int l = 0; l < 5; l++)
            for (int c = 0; c < 5; c++)
                if (terreno[l][c] == item) total++;
        return total;
    }
    int vizinhos(int l, int c)
    {
        if (!valido(l,c)) return 0;
        int total = 0;
        // Analisa as oito casas ao redor, sem contar a propria casa.
        for (int i = l-1; i <= l+1; i++)
            for (int j = c-1; j <= c+1; j++)
                if (valido(i,j) && (i != l || j != c) && terreno[i][j] == '#') total++;
        return total;
    }
    void mostrar()
    {
        cout << "  0 1 2 3 4\n";
        for (int l = 0; l < 5; l++)
        {
            cout << l << " ";
            for (int c = 0; c < 5; c++) cout << terreno[l][c] << ' ';
            cout << endl;
        }
    }
};
int main()
{
    Fazenda f; int op, l, c;
    do
    {
        f.mostrar();
        cout << "1 Plantar T | 2 Armadilha # | 3 Limpar | 4 Contar tomates | 5 Armadilhas vizinhas | 0 Sair\n";
        if (!(cin >> op)) break;
        if ((op >= 1 && op <= 3) || op == 5) { cout << "Linha e coluna (0 a 4): "; cin >> l >> c; }
        if (op == 1) f.colocar(l,c,'T');
        if (op == 2) f.colocar(l,c,'#');
        if (op == 3) f.colocar(l,c,'.');
        if (op == 4) cout << "Tomates: " << f.contar('T') << endl;
        if (op == 5) cout << "Armadilhas vizinhas: " << f.vizinhos(l,c) << endl;
    } while (op != 0);
}
