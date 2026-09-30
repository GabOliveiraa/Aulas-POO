// Programa 02 - programa que demonstra como criar métodos com parâmetros

#include <iostream>
#include <string>

// ====== Definição da classe GradeBook ======
class GradeBook{
    public:

        // Função que exibe uma mensagem de boas-vindas para o usuário
        void displayMessage(std::string courseName) const {
            std::cout << "Welcome to the Grade Book for " << courseName << "!" << std::endl;
        }
};

// ====== Função principal ======/
int main(){
    
    std::cout << "\n>> Grade Book\n" << std::endl;

    // Variável que armazena o nome do curso
    std::string nameOfCourse;

    // Cria um objeto do tipo GradeBook, chamado myGradeBook
    GradeBook myGradeBook;

    // Entrada do nome do curso
    std::cout << ">> Please enter the course name: ";
    getline(std::cin, nameOfCourse);

    std::cout << std::endl;

    // Executa o método displayMenssage()
    // Passa o nameOfCourse como um argumento
    myGradeBook.displayMessage(nameOfCourse);

    // Fim do programa
    return 0;
}