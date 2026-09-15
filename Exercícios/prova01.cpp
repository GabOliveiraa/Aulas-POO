#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
    int altura, largura;

    cout << "Informe a altura e a largura do terreno: ";
    cin >> altura >> largura;

    // Cria o terreno inicialmente vazio
    vector<vector<char>> terreno(altura, vector<char>(largura, '.'));

    int tomatesPlantados = 0;

    cout << "Informe as 5 posicoes onde deseja plantar cada pe de tomate: ";

    // ======== PLANTANDO OS TOMATES ========

    for (int i = 0; i < 5; i++)
    {
        int posicao;
        cin >> posicao;

        // Converte a posicao para linha e coluna
        int linha = (posicao - 1) / largura;
        int coluna = (posicao - 1) % largura;

        // Verifica se a posicao existe no terreno
        if (linha >= 0 && linha < altura &&
            coluna >= 0 && coluna < largura)
        {
            // So planta se ainda estiver vazio
            if (terreno[linha][coluna] == '.')
            {
                terreno[linha][coluna] = 'T';
                tomatesPlantados++;
            }
        }
    }

    int armadilhas = 0;

    // ======== COLOCANDO AS ARMADILHAS ========

    for (int linha = 0; linha < altura; linha++)
    {
        for (int coluna = 0; coluna < largura; coluna++)
        {
            if (terreno[linha][coluna] == 'T')
            {
                // Em cima
                if (linha > 0 && terreno[linha - 1][coluna] == '.')
                {
                    terreno[linha - 1][coluna] = '#';
                    armadilhas++;
                }

                // Embaixo
                if (linha < altura - 1 && terreno[linha + 1][coluna] == '.')
                {
                    terreno[linha + 1][coluna] = '#';
                    armadilhas++;
                }

                // Esquerda
                if (coluna > 0 && terreno[linha][coluna - 1] == '.')
                {
                    terreno[linha][coluna - 1] = '#';
                    armadilhas++;
                }

                // Direita
                if (coluna < largura - 1 && terreno[linha][coluna + 1] == '.')
                {
                    terreno[linha][coluna + 1] = '#';
                    armadilhas++;
                }
            }
        }
    }

    cout << "\nVoce conseguiu plantar "
         << tomatesPlantados
         << " tomates com sucesso!\n\n";

    // ======== MOSTRANDO O TERRENO ========

    for (int linha = 0; linha < altura; linha++)
    {
        for (int coluna = 0; coluna < largura; coluna++)
        {
            cout << terreno[linha][coluna] << " ";
        }

        cout << endl;
    }

    cout << "\nTotal de armadilhas instaladas: "
         << armadilhas << endl;

    return 0;
}
