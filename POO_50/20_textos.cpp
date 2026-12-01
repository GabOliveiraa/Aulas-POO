// Análise de texto: Contagem de caracteres e vogais.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <string>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Texto
{
private:
    string texto;
public:
    void definir(string t) { texto = t; }
    int contarVogais()
    {
        int total = 0;
        for (char c : texto)
            if (string("aeiouAEIOU").find(c) != string::npos) total++;
        return total;
    }
    int tamanho() { return texto.size(); }
};

int main()
{
    Texto obj;
    string t;
    cout << "Digite texto sem acentos: "; getline(cin, t);
    obj.definir(t);
    cout << "Caracteres: " << obj.tamanho() << endl;
    cout << "Vogais: " << obj.contarVogais() << endl;
    return 0;
}
