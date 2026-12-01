// Metodos de calculo usando um vetor de numeros.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

class Estatistica
{
private:
    vector<double> valores;
public:
    void adicionar(double n) { valores.push_back(n); }
    double soma()
    {
        double total = 0;
        for (double n : valores) total += n;
        return total;
    }
    double media() { return valores.empty() ? 0 : soma() / valores.size(); }
    double mediana()
    {
        if (valores.empty()) return 0;
        vector<double> copia = valores; // Ordena sem mexer no vetor original.
        sort(copia.begin(), copia.end());
        int n = copia.size();
        if (n % 2 == 1) return copia[n/2];
        return (copia[n/2-1] + copia[n/2]) / 2;
    }
    double variancia()
    {
        if (valores.empty()) return 0;
        double m = media(), total = 0;
        for (double n : valores) total += (n-m)*(n-m);
        return total / valores.size(); // Variancia populacional.
    }
    double desvio() { return sqrt(variancia()); }
    double porcentagem(double parte, double total)
    {
        if (total == 0) return 0;
        return parte * 100 / total;
    }
    void mostrar()
    {
        if (valores.empty()) { cout << "Sem valores\n"; return; }
        double maior = valores[0], menor = valores[0];
        for (double n : valores)
        {
            if (n > maior) maior = n;
            if (n < menor) menor = n;
        }
        cout << "Soma: " << soma() << "\nMedia: " << media() << "\nMediana: " << mediana()
             << "\nVariancia: " << variancia() << "\nDesvio: " << desvio()
             << "\nMaior: " << maior << "\nMenor: " << menor << endl;
    }
};
int main()
{
    Estatistica e;
    int op; double n, total;
    do
    {
        cout << "\n1 Adicionar numero | 2 Calcular | 3 Porcentagem | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op == 1) { cout << "Numero: "; cin >> n; e.adicionar(n); }
        if (op == 2) e.mostrar();
        if (op == 3) { cout << "Parte e total: "; cin >> n >> total; cout << e.porcentagem(n,total) << "%\n"; }
    } while (op != 0);
}
