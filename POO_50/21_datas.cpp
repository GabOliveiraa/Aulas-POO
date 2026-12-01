// Tempo em minutos: Conversão e duração de atendimento.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Horario
{
private:
    int inicio = 0;
public:
    int converter(int hora, int minuto)
    {
        return hora * 60 + minuto;
    }
    void iniciar(int h, int m) { inicio = converter(h, m); }
    int duracao(int h, int m)
    {
        int fim = converter(h, m);
        if (fim < inicio) fim += 24 * 60;
        return fim - inicio;
    }
};

int main()
{
    Horario obj;
    int h, m;
    cout << "Inicio (hora minuto): "; cin >> h >> m;
    obj.iniciar(h, m);
    cout << "Fim (hora minuto): "; cin >> h >> m;
    cout << obj.duracao(h, m) << " minutos\n";
    return 0;
}
