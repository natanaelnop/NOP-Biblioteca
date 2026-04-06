#include <iostream> // Biblioteca para entrada e saída
#include <string>
#include "funcoes.h"

int main() {
    std::vector<Livro> meuAcervo;
    int opcao;
    char continuar;

    do {
        std::cout << "Bem vindo ao sistema da Biblioteca!" << std::endl;
        std::cout << "1 - Ver todos os livros cadastrados" << std::endl;
        std::cout << "2 - Cadastrar novo livro" << std::endl;
        std::cout << "3 - Registrar emprestimo de livro" << std::endl;
        std::cout << "4 - Registrar devolucao de livro" << std::endl;
        std::cout << "5 - Ver livros disponiveis no momento" << std::endl;

        std::cout << "\n O que deseja fazer?";
        std::cin >> opcao;

        switch (opcao) {
        case 1:
            std::cout << "opcao 1 selecionada" << std::endl;
            ver_livros_cadastrados(meuAcervo);
            break;
        case 2:
            std::cout << "opcao 2 selecionada" << std::endl;
            cadastro(meuAcervo);
            break;
        case 3:
            std::cout << "opcao 3 selecionada" << std::endl;
            emprestimo(meuAcervo);
            break;
        case 4:
            std::cout << "opcao 4 selecionada" << std::endl;
            devolucao(meuAcervo);
            break;
        case 5:
            std::cout << "opcao 5 selecionada" << std::endl;
            livros_disponiveis(meuAcervo);
            break;
        }

        std::cout << "\nDeseja realizar outra operacao? (s/n):";
        std::cin >> continuar;
        std::cout << "\n";

    } while (continuar == 's' || continuar == 'S');
    
    std::cout << "Obrigado por usar o sistema da biblioteca!" << std::endl;
    return 0;
}