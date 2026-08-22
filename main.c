#include <stdio.h>
#include <string.h>

#define MAX_ALUNOS 50
#define TAM_NOME 50

typedef struct {
    int matricula;
    char nome[TAM_NOME];
    float nota;
    int idade;
} Aluno;

Aluno alunos[MAX_ALUNOS];
int totalAlunos = 0;

void cadastrarAluno() {
    if (totalAlunos >= MAX_ALUNOS) {
        printf("\nLimite de alunos atingido!\n");
        return;
    }

    Aluno novo;
    novo.matricula = totalAlunos + 1;

    printf("\n--- Cadastro de Aluno ---\n");
    printf("Nome: ");
    getchar(); // limpa o buffer do teclado
    fgets(novo.nome, TAM_NOME, stdin);
    novo.nome[strcspn(novo.nome, "\n")] = '\0'; // remove o \n do final

    printf("Idade: ");
    scanf("%i", &novo.idade);

    printf("Nota: ");
    scanf("%f", &novo.nota);

    alunos[totalAlunos] = novo;
    totalAlunos++;

    printf("\nAluno cadastrado com sucesso! Matricula: %i\n", novo.matricula);
}

void listarAlunos() {
    if (totalAlunos == 0) {
        printf("\nNenhum aluno cadastrado.\n");
        return;
    }

    printf("\n--- Lista de Alunos ---\n");
    for (int i = 0; i < totalAlunos; i++) {
        printf("Matricula: %i | Nome: %s | Idade: %i | Nota: %.1f\n",
               alunos[i].matricula, alunos[i].nome, alunos[i].idade, alunos[i].nota);
    }
}

void consultarAluno() {
    if (totalAlunos == 0) {
        printf("\nNenhum aluno cadastrado.\n");
        return;
    }

    int matricula;
    printf("\nDigite a matricula do aluno: ");
    scanf("%i", &matricula);

    for (int i = 0; i < totalAlunos; i++) {
        if (alunos[i].matricula == matricula) {
            printf("\n--- Aluno Encontrado ---\n");
            printf("Matricula: %i\n", alunos[i].matricula);
            printf("Nome: %s\n", alunos[i].nome);
            printf("Idade: %i\n", alunos[i].idade);
            printf("Nota: %.1f\n", alunos[i].nota);
            return;
        }
    }

    printf("\nAluno com matricula %i nao encontrado.\n", matricula);
}

int main() {
    int opcao;

    do {
        printf("\n===== SISTEMA DE CADASTRO DE ALUNOS =====\n");
        printf("1 - Cadastrar aluno\n");
        printf("2 - Listar alunos\n");
        printf("3 - Consultar aluno por matricula\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%i", &opcao);

        switch (opcao) {
            case 1:
                cadastrarAluno();
                break;
            case 2:
                listarAlunos();
                break;
            case 3:
                consultarAluno();
                break;
            case 0:
                printf("\nEncerrando o programa...\n");
                break;
            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
