// Sorteio de números: Aleatoriedade e tentativa.
// Cada arquivo tem seu proprio main e roda sozinho.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <utility>
using namespace std;

class Sorteio
{
private:
    int segredo = 1 + rand() % 10;
public:
    int tentar(int palpite)
    {
        if (palpite == segredo) return 0;
        if (palpite < segredo) return -1;
        return 1;
    }
};

int main()
{
    srand(time(nullptr));
    Sorteio obj;
    int p, r;
    do
    {
        cout << "Palpite (1-10, 0 sai): "; cin >> p;
        if (p == 0) break;
        r = obj.tentar(p);
        if (r == 0) cout << "Acertou!\n";
        else cout << (r < 0 ? "Maior" : "Menor") << endl;
    } while (r != 0);
    return 0;
}
