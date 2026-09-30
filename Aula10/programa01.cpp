// Programa 01 - programa que demonstra como criar uma classe com um método

#include <iostream>

// ====== Definição da classe GradeBook ======
class GradeBook{
    public:

        // Função que exibe uma mensagem de boas-vindas para o usuário
        void displayMessage(){
            std::cout << "Welcome to the Grade Book!" << std::endl;
        }
};

// ====== Função principal ======
int main(){
    
    std::cout << "\n>> Grad
    e Book\n" << std::endl;

    // Cria um objeto do tipo GradeBook, chamado myGradeBook
    GradeBook myGradeBook;

    // Executa o método displayMenssage()
    myGradeBook.displayMessage();

    // Fim do programa
    return 0;
}