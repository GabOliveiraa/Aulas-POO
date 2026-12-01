// Vetor: busca, ordenacao, inversao, contagem e duplicados.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Numeros
{
private:
    vector<int> v;
public:
    void adicionar(int n) { v.push_back(n); }
    int buscar(int n)
    {
        for (int i = 0; i < (int)v.size(); i++) if (v[i] == n) return i;
        return -1;
    }
    int contar(int n)
    {
        int total = 0;
        for (int x : v) if (x == n) total++;
        return total;
    }
    void ordenar()
    {
        for (int i = 0; i < (int)v.size(); i++)
            for (int j = 0; j+1 < (int)v.size()-i; j++)
                if (v[j] > v[j+1]) swap(v[j],v[j+1]);
    }
    void inverter()
    {
        // Troca as pontas ate chegar ao meio.
        for (int i = 0; i < (int)v.size()/2; i++) swap(v[i],v[v.size()-1-i]);
    }
    void removerDuplicados()
    {
        for (int i = 0; i < (int)v.size(); i++)
        {
            int j = i+1;
            while (j < (int)v.size())
            {
                if (v[i] == v[j]) v.erase(v.begin()+j);
                else j++; // Ao remover, o proximo elemento ocupa a mesma posicao.
            }
        }
    }
    void mostrar() { for (int n : v) cout << n << ' '; cout << endl; }
};
int main()
{
    Numeros a; int op,n;
    do
    {
        cout << "\n1 Adicionar | 2 Buscar | 3 Contar | 4 Ordenar | 5 Inverter | 6 Tirar duplicados | 7 Mostrar | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op >= 1 && op <= 3) { cout << "Numero: "; cin >> n; }
        if (op == 1) a.adicionar(n);
        if (op == 2) cout << "Posicao (-1 = ausente): " << a.buscar(n) << endl;
        if (op == 3) cout << "Quantidade: " << a.contar(n) << endl;
        if (op == 4) { a.ordenar(); a.mostrar(); }
        if (op == 5) { a.inverter(); a.mostrar(); }
        if (op == 6) { a.removerDuplicados(); a.mostrar(); }
        if (op == 7) a.mostrar();
    } while (op != 0);
}
