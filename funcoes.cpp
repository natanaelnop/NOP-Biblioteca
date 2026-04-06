#include <iostream>
#include <string>
#include "funcoes.h"

void ver_livros_cadastrados(const std::vector<Livro>& biblioteca) {
	std::cout << "Livros cadastrados no sistema:";

	if (biblioteca.empty()) {
		std::cout << "\n[!] A biblioteca ainda nao possui livros cadastrados." << std::endl;
		return;
	}

	std::cout << "\n========= ACERVO DA BIBLIOTECA =========" << std::endl;

	// O 'for' percorre cada 'Livro' dentro do vector 'biblioteca'
	for (size_t i = 0; i < biblioteca.size(); i++) {
		std::cout << i + 1 << ". Titulo: " << biblioteca[i].titulo << std::endl;
		std::cout << "   Autor: " << biblioteca[i].autor << std::endl;
		std::cout << "   Status: " << (biblioteca[i].disponivel ? "Disponivel" : "Emprestado") << std::endl;
		std::cout << "---------------------------------------" << std::endl;
	}
}

void cadastro(std::vector<Livro> &biblioteca) {
	std::cout << "Cadastro de Livro:\n";
	Livro novo;
	std::cout << "Titulo: ";
	std::cin.ignore(); 
	std::getline(std::cin, novo.titulo); 
	std::cout << "Autor: ";
	std::cin.ignore();
	std::getline(std::cin, novo.autor);
	novo.disponivel = true;
	biblioteca.push_back(novo);
}

void emprestimo(std::vector<Livro>& biblioteca) {
	std::cout << "Emprestimo de Livro:\n";

	if (biblioteca.empty()) {
		std::cout << "[!] Nao ha livros no sistema para emprestar." << std::endl;
		return;
	}

	std::string busca;
	std::cout << "Digite o titulo do livro que deseja pegar: ";
	std::cin.ignore();
	std::getline(std::cin, busca);

	bool encontrado = false;

	for (auto& livro : biblioteca) {
		if (livro.titulo == busca) {
			encontrado = true;

			if (livro.disponivel) {
				livro.disponivel = false;
				std::cout << "Emprestimo realizado com sucesso!" << std::endl;
			}
			else {
				std::cout << "[X] Este livro ja esta emprestado no momento." << std::endl;
			}
			break;
		}
	if (!encontrado) {
		std::cout << "[!] Livro nao encontrado no acervo." << std::endl;
		}
	}
}

void devolucao(std::vector<Livro>& biblioteca) {
	std::cout << "Devolucao de Livro:\n";

	if (biblioteca.empty()) {
		std::cout << "[!] Nao ha livros cadastrados no sistema." << std::endl;
		return;
	}

	std::string busca;
	std::cout << "Digite o titulo do livro que deseja devolver: ";
	std::cin.ignore();
	std::getline(std::cin, busca);

	bool encontrado = false;

	for (auto& livro : biblioteca) {
		if (livro.titulo == busca) {
			encontrado = true;

			if (!livro.disponivel) {
				livro.disponivel = true;
				std::cout << "Livro devolvido com sucesso!" << std::endl;
			}
			else {
				std::cout << "Esse livro nao consta no acervo" << std::endl;
			}
			break;
		}
	}
	if (!encontrado) {
		std::cout << "[!] Livro nao encontrado. Verifique se digitou o nome corretamente." << std::endl;
	}
}

void livros_disponiveis(const std::vector<Livro>& biblioteca) {
	if (biblioteca.empty()) {
		std::cout << "[!] A biblioteca esta vazia." << std::endl;
		return;
	}

	std::cout << "\n--- LIVROS DISPONIVEIS PARA EMPRESTIMO ---" << std::endl;
	bool encontrouAlgum = false;
	
	for (const auto &Livro : biblioteca){
		if (Livro.disponivel) {
			std::cout << "-" << Livro.titulo << " (Autor: " << Livro.autor << ")" << std::endl;
			encontrouAlgum = true;
		}
	}

	if (!encontrouAlgum) {
		std::cout << "Todos os livros estao emprestados no momento";
	}
}