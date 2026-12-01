// Salvar e carregar uma lista de nomes em arquivo de texto.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;

class Lista
{
private:
    vector<string> nomes;
public:
    void adicionar(string nome) { nomes.push_back(nome); }
    void listar() { for (string n : nomes) cout << n << endl; }
    void salvar()
    {
        ofstream arquivo("nomes.txt"); // Substitui o conteudo anterior.
        if (!arquivo) { cout << "Erro ao abrir\n"; return; }
        for (string n : nomes) arquivo << n << endl;
        cout << "Salvo\n";
    }
    void carregar()
    {
        ifstream arquivo("nomes.txt");
        if (!arquivo) { cout << "Arquivo nao encontrado\n"; return; }
        nomes.clear(); // Evita duplicar os nomes ao carregar novamente.
        string linha;
        while (getline(arquivo,linha)) nomes.push_back(linha);
        cout << "Carregado\n";
    }
};
int main()
{
    Lista lista; int op; string nome;
    do
    {
        cout << "\n1 Adicionar | 2 Listar | 3 Salvar | 4 Carregar | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op == 1) { cout << "Nome: "; getline(cin >> ws,nome); lista.adicionar(nome); }
        if (op == 2) lista.listar();
        if (op == 3) lista.salvar();
        if (op == 4) lista.carregar();
    } while (op != 0);
}
