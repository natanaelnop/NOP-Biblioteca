# 📖 Sistema de Biblioteca

Este é um projeto **inicial e simples** desenvolvido em **C++** focado na aplicação de fundamentos da linguagem e lógica de programação para backend.

## ⚠️ Observação Importante
Este sistema foi projetado para o estudo de manipulação de dados diretamente na memória. 
- **Exibição:** As informações são apenas exibidas no console durante a execução.
- **Armazenamento:** Os dados são mantidos em um `std::vector` (Memória RAM), o que significa que **todas as informações são perdidas ao encerrar o programa.**

## 🚀 Funcionalidades
1. **Cadastrar Livro:** Registro de título e autor no sistema.
2. **Listar Acervo:** Exibição detalhada de todos os livros registrados.
3. **Registrar Empréstimo:** Busca e alteração do status do livro para indisponível.
4. **Registrar Devolução:** Localização do item e restauração do status para disponível.
5. **Filtro de Disponibilidade:** Listagem seletiva de livros prontos para novo empréstimo.

## 🛠️ Tecnologias e Conceitos Utilizados
- **Linguagem:** C++.
- **Estruturas de Dados:** Uso de `std::vector` para coleções dinâmicas.
- **Modelagem:** Implementação de `struct` para representação do objeto Livro.
- **Performance:** Passagem de parâmetros por referência (`&`) para otimização de memória.
- **Arquitetura:** Organização modular com separação entre cabeçalhos (`.h`) e lógica (`.cpp`).

## ⚙️ Como executar
1. Clone este repositório.
2. Abra o arquivo da solução no Visual Studio ou compile via terminal:
   ```bash
   g++ main.cpp funcoes.cpp -o biblioteca
   ./biblioteca