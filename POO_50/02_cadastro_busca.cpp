// Cadastro de objetos em vetor: buscar, alterar, excluir e ordenar.
// Cada arquivo roda sozinho. Compile com g++ -std=c++17 arquivo.cpp -o programa
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Pessoa
{
public:
    int codigo;
    string nome;
    Pessoa(int c, string n) { codigo = c; nome = n; }
};
class Cadastro
{
private:
    vector<Pessoa> pessoas;
public:
    // Retorna a posicao no vetor, ou -1 se nao encontrou.
    int buscar(int codigo)
    {
        for (int i = 0; i < (int)pessoas.size(); i++)
            if (pessoas[i].codigo == codigo) return i;
        return -1;
    }
    void cadastrar(int codigo, string nome)
    {
        if (buscar(codigo) != -1) { cout << "Codigo repetido!\n"; return; }
        pessoas.push_back(Pessoa(codigo, nome));
    }
    void consultar(int codigo)
    {
        int i = buscar(codigo);
        if (i == -1) cout << "Nao encontrado\n";
        else cout << pessoas[i].nome << endl;
    }
    void alterar(int codigo, string nome)
    {
        int i = buscar(codigo);
        if (i != -1) pessoas[i].nome = nome;
        else cout << "Nao encontrado\n";
    }
    void remover(int codigo)
    {
        int i = buscar(codigo);
        // erase precisa da posicao em forma de iterador.
        if (i != -1) pessoas.erase(pessoas.begin() + i);
        else cout << "Nao encontrado\n";
    }
    void ordenar()
    {
        // Bubble sort: compara vizinhos e troca quando fora de ordem.
        for (int i = 0; i < (int)pessoas.size(); i++)
            for (int j = 0; j + 1 < (int)pessoas.size() - i; j++)
                if (pessoas[j].codigo > pessoas[j+1].codigo)
                    swap(pessoas[j], pessoas[j+1]);
    }
    void listar()
    {
        for (Pessoa p : pessoas) cout << p.codigo << " - " << p.nome << endl;
    }
};
int main()
{
    Cadastro c;
    int op, codigo; string nome;
    do
    {
        cout << "\n1 Cadastrar | 2 Buscar | 3 Alterar | 4 Remover | 5 Listar | 6 Ordenar | 0 Sair\n";
        if (!(cin >> op)) break;
        if (op >= 1 && op <= 4) { cout << "Codigo: "; cin >> codigo; }
        if (op == 1 || op == 3) { cout << "Nome: "; getline(cin >> ws, nome); }
        switch (op)
        {
            case 1: c.cadastrar(codigo,nome); break;
            case 2: c.consultar(codigo); break;
            case 3: c.alterar(codigo,nome); break;
            case 4: c.remover(codigo); break;
            case 5: c.listar(); break;
            case 6: c.ordenar(); c.listar(); break;
        }
    } while (op != 0);
}
