// Programa 02 - programa que demonstra o uso de atributos getters e setters

#include <iostream>
#include <string>

// ====== Definição da classe GradeBook ======
class GradeBook{
    public:

        // Método Setter, para configurar o nome do curso
        void setCourseName(std::string name){
            courseName = name;
        }

        //Método Getter, para obter nome do curso
        std::string getCourseName() const{
            return courseName;
        }

        // Função que exibe uma mensagem de boas-vindas para o usuário
        void displayMessage(std::string courseName) const {
            std::cout << "Welcome to the Grade Book for " << getCourseName() << "!" << std::endl;
        }

    private:
    
    // Atributo que armazena o nome do curso
    std::string courseName;
};

// ====== Função principal ======/
int main(){
    
    std::cout << "\n>> Grade Book\n" << std::endl;

    // Variável que armazena o nome do curso
    std::string nameOfCourse;

    // Cria um objeto do tipo GradeBook, chamado myGradeBook
    GradeBook myGradeBook;

    // Exibe o valor inicial do atributo courseName
    std::cout << ">> Initial course name is " << myGradeBook.getCourseName() << std::endl; 

    // Entrada do nome do curso
    std::cout << ">> Please enter the course name: ";
    getline(std::cin, nameOfCourse);

    // Define o nome do curso
    myGradeBook.setCourseName(nameOfCourse);

    std::cout << std::endl;

    // Exibe a mensagem com o novo nome do curso
    myGradeBook.displayMessage(nameOfCourse);

    // Fim do programa
    return 0;
}