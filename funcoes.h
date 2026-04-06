#ifndef FUNCOES_H
#define FUNCOES_H

#include <string>
#include <vector>

void ver_livros_cadastrados();
void cadastro();
void emprestimo();
void devolucao();
void livros_disponiveis();

struct Livro {
	std::string titulo;
	std::string autor;
	bool disponivel;
};

void cadastro(std::vector<Livro> &biblioteca);
void ver_livros_cadastrados(const std::vector<Livro>& biblioteca);
void emprestimo(std::vector<Livro>& biblioteca);
void devolucao(std::vector<Livro>& biblioteca);
void livros_disponiveis(const std::vector<Livro>& biblioteca);


#endif