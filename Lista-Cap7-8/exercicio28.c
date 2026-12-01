#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro livros[], int *qtd) {
    if (*qtd >= MAX) {
        printf("Biblioteca cheia\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %59[^\n]", livros[*qtd].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", livros[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &livros[*qtd].ano);
    livros[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado\n");
}

void listarLivros(Livro livros[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado\n");
        return;
    }
    for (int i = 0; i < qtd; i++) {
        printf("%d - %s | %s | %d | %s\n", i + 1, livros[i].titulo, livros[i].autor,
               livros[i].ano, livros[i].disponivel ? "Disponivel" : "Indisponivel");
    }
}

void buscarLivro(Livro livros[], int qtd) {
    char busca[60];
    printf("Titulo a buscar: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(livros[i].titulo, busca) == 0) {
            printf("Encontrado: %s | %s | %d | %s\n", livros[i].titulo, livros[i].autor,
                   livros[i].ano, livros[i].disponivel ? "Disponivel" : "Indisponivel");
            return;
        }
    }
    printf("Livro nao encontrado\n");
}

void emprestarLivro(Livro livros[], int qtd) {
    char busca[60];
    printf("Titulo para emprestar: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(livros[i].titulo, busca) == 0) {
            if (livros[i].disponivel) {
                livros[i].disponivel = 0;
                printf("Livro emprestado\n");
            } else {
                printf("Livro ja esta indisponivel\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado\n");
}

void devolverLivro(Livro livros[], int qtd) {
    char busca[60];
    printf("Titulo para devolver: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(livros[i].titulo, busca) == 0) {
            if (!livros[i].disponivel) {
                livros[i].disponivel = 1;
                printf("Livro devolvido\n");
            } else {
                printf("Livro ja esta disponivel\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado\n");
}

int main() {
    Livro livros[MAX];
    int qtd = 0, opcao;

    do {
        printf("\n1 Cadastrar\n2 Listar\n3 Buscar\n4 Emprestar\n5 Devolver\n0 Sair\nOpcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarLivro(livros, &qtd); break;
            case 2: listarLivros(livros, qtd); break;
            case 3: buscarLivro(livros, qtd); break;
            case 4: emprestarLivro(livros, qtd); break;
            case 5: devolverLivro(livros, qtd); break;
            case 0: break;
            default: printf("Opcao invalida\n"); break;
        }
    } while (opcao != 0);

    return 0;
}
