#include <stdio.h>

#define TAM 100
#define VAZIO -1

// Inicializa a árvore
void inicializarArvore(int arvore[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        arvore[i] = VAZIO;
    }
}

// Inserção recursiva seguindo lógica de ABB
void inserirRec(int arvore[], int indice, int tamanho, int valor) {
    if (indice >= tamanho) {
        printf("Erro: árvore cheia ou índice fora do limite.\n");
        return;
    }

    if (arvore[indice] == VAZIO) {
        arvore[indice] = valor;
    } else if (valor < arvore[indice]) {
        inserirRec(arvore, 2 * indice + 1, tamanho, valor);
    } else if (valor > arvore[indice]) {
        inserirRec(arvore, 2 * indice + 2, tamanho, valor);
    } else {
        printf("Valor já existente na árvore!\n");
    }
}

void inserir(int arvore[], int tamanho, int valor) {
    inserirRec(arvore, 0, tamanho, valor);
}

// Busca simples
int buscarRec(int arvore[], int indice, int tamanho, int valor) {
    if (indice >= tamanho || arvore[indice] == VAZIO)
        return -1;

    if (arvore[indice] == valor)
        return indice;
    else if (valor < arvore[indice])
        return buscarRec(arvore, 2 * indice + 1, tamanho, valor);
    else
        return buscarRec(arvore, 2 * indice + 2, tamanho, valor);
}

int buscar(int arvore[], int tamanho, int valor) {
    return buscarRec(arvore, 0, tamanho, valor);
}

// Exibições
void exibirPreOrdem(int arvore[], int indice, int tamanho) {
    if (indice >= tamanho || arvore[indice] == VAZIO)
        return;
    printf("%d ", arvore[indice]);
    exibirPreOrdem(arvore, 2 * indice + 1, tamanho);
    exibirPreOrdem(arvore, 2 * indice + 2, tamanho);
}

void exibirEmOrdem(int arvore[], int indice, int tamanho) {
    if (indice >= tamanho || arvore[indice] == VAZIO)
        return;
    exibirEmOrdem(arvore, 2 * indice + 1, tamanho);
    printf("%d ", arvore[indice]);
    exibirEmOrdem(arvore, 2 * indice + 2, tamanho);
}

void exibirPosOrdem(int arvore[], int indice, int tamanho) {
    if (indice >= tamanho || arvore[indice] == VAZIO)
        return;
    exibirPosOrdem(arvore, 2 * indice + 1, tamanho);
    exibirPosOrdem(arvore, 2 * indice + 2, tamanho);
    printf("%d ", arvore[indice]);
}

// Menu principal
void menu() {
    int arvore[TAM];
    int opcao, valor, pos;

    inicializarArvore(arvore, TAM);

    do {
        printf("\n===== MENU ARVORE BINARIA ESTATICA =====\n");
        printf("1 - Inserir elemento\n");
        printf("2 - Buscar elemento\n");
        printf("3 - Exibir em PRE-ORDEM\n");
        printf("4 - Exibir em ORDEM\n");
        printf("5 - Exibir em POS-ORDEM\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite o valor a inserir: ");
                scanf("%d", &valor);
                inserir(arvore, TAM, valor);
                break;

            case 2:
                printf("Digite o valor a buscar: ");
                scanf("%d", &valor);
                pos = buscar(arvore, TAM, valor);
                if (pos == -1)
                    printf("Valor nao encontrado.\n");
                else
                    printf("Valor encontrado na posicao %d.\n", pos);
                break;

            case 3:
                printf("Pre-Ordem: ");
                exibirPreOrdem(arvore, 0, TAM);
                printf("\n");
                break;

            case 4:
                printf("Em Ordem: ");
                exibirEmOrdem(arvore, 0, TAM);
                printf("\n");
                break;

            case 5:
                printf("Pos-Ordem: ");
                exibirPosOrdem(arvore, 0, TAM);
                printf("\n");
                break;

            case 0:
                printf("Encerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);
}

// Função principal
int main() {
    menu();
    return 0;
}
