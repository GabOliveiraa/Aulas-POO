// Exemplo ficticio de urna: cadastro, voto, contagem e empate.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Candidato
{
public:
    int numero, votos;
    string nome;
    Candidato(int n, string s) { numero = n; nome = s; votos = 0; }
};
class Urna
{
private:
    vector<Candidato> candidatos;
    int brancos = 0, nulos = 0;
public:
    int buscar(int numero)
    {
        for (int i = 0; i < (int)candidatos.size(); i++)
            if (candidatos[i].numero == numero) return i;
        return -1;
    }
    void cadastrar(int numero, string nome)
    {
        if (numero <= 0 || buscar(numero) != -1) { cout << "Numero invalido ou repetido\n"; return; }
        candidatos.push_back(Candidato(numero,nome));
    }
    void votar(int numero)
    {
        if (numero == 0) brancos++;
        else
        {
            int i = buscar(numero);
            if (i == -1) nulos++;
            else candidatos[i].votos++;
        }
        cout << "Voto registrado\n";
    }
    void resultado()
    {
        int maior = 0, total = 0;
        // Primeira passagem: soma votos e encontra o maior valor.
        for (Candidato c : candidatos)
        {
            total += c.votos;
            if (c.votos > maior) maior = c.votos;
        }
        for (Candidato c : candidatos)
        {
            double percentual = total == 0 ? 0 : c.votos * 100.0 / total;
            cout << c.nome << ": " << c.votos << " votos (" << percentual << "%)\n";
        }
        cout << "Brancos: " << brancos << " Nulos: " << nulos << endl;
        if (maior == 0) { cout << "Sem votos validos\n"; return; }
        int empatados = 0;
        for (Candidato c : candidatos) if (c.votos == maior) empatados++;
        cout << (empatados > 1 ? "Empate: " : "Vencedor: ");
        for (Candidato c : candidatos) if (c.votos == maior) cout << c.nome << ' ';
        cout << endl;
    }
};
int main()
{
    Urna u; int op, numero; string nome;
    do
    {
        cout << "\n1 Cadastrar | 2 Votar | 3 Resultado | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op == 1) { cout << "Numero: "; cin >> numero; cout << "Nome: "; getline(cin >> ws,nome); u.cadastrar(numero,nome); }
        if (op == 2) { cout << "Numero (0 = branco): "; cin >> numero; u.votar(numero); }
        if (op == 3) u.resultado();
    } while (op != 0);
}
