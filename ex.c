#include <stdio.h>

/* -------------------------------------------------------
 * Exercicio 1
 * Procura um valor no vetor.
 * Retorna o indice se encontrar, ou -1 caso contrario.
 * ------------------------------------------------------- */
int buscar(int *v, int tamanho, int valor) {
    int *p = v;                     /* ponteiro começa no inicio do vetor */

    for (int i = 0; i < tamanho; i++) {
        if (*p == valor)            /* compara o elemento apontado */
            return i;               /* retorna o indice */
        p++;                        /* avança para o proximo elemento */
    }
    return -1;                      /* nao encontrou */
}

/* -------------------------------------------------------
 * Exercicio 2
 * Copia os elementos do vetor 'origem' para 'destino'.
 * ------------------------------------------------------- */
void copiar(int *origem, int *destino, int tamanho) {
    int *po = origem;               /* ponteiro para origem */
    int *pd = destino;              /* ponteiro para destino */

    for (int i = 0; i < tamanho; i++) {
        *pd = *po;                  /* copia o valor apontado */
        po++;                       /* avança na origem */
        pd++;                       /* avança no destino */
    }
}

/* -------------------------------------------------------
 * Exercicio 3
 * Inverte a ordem dos elementos do vetor.
 * ------------------------------------------------------- */
void inverter(int *v, int tamanho) {
    int *inicio = v;                        /* ponteiro para o primeiro elemento */
    int *fim    = v + tamanho - 1;          /* ponteiro para o ultimo elemento */

    while (inicio < fim) {
        /* troca os dois elementos apontados */
        int temp = *inicio;
        *inicio  = *fim;
        *fim     = temp;

        inicio++;                           /* avança pelo inicio */
        fim--;                              /* recua pelo fim */
    }
}

/* -------------------------------------------------------
 * Exercicio 4
 * Ordena o vetor em ordem crescente usando Bubble Sort.
 * ------------------------------------------------------- */
void ordenar(int *v, int tamanho) {
    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = 0; j < tamanho - 1 - i; j++) {
            int *atual    = v + j;          /* ponteiro para o elemento atual */
            int *proximo  = v + j + 1;      /* ponteiro para o proximo elemento */

            if (*atual > *proximo) {        /* se estao fora de ordem, troca */
                int temp = *atual;
                *atual   = *proximo;
                *proximo = temp;
            }
        }
    }
}

/* -------------------------------------------------------
 * Funcao auxiliar: imprime o vetor
 * ------------------------------------------------------- */
void imprimir(int *v, int tamanho) {
    int *p = v;
    printf("[ ");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", *p);
        p++;
    }
    printf("]\n");
}

/* -------------------------------------------------------
 * Programa principal com testes
 * ------------------------------------------------------- */
int main() {
    /* --- Teste 1: buscar --- */
    printf("=== Exercicio 1: Buscar ===\n");
    int v1[] = {10, 20, 30, 40, 50};
    int tam1 = 5;

    int pos = buscar(v1, tam1, 30);
    printf("Buscar 30 em "); imprimir(v1, tam1);
    printf("Resultado: indice %d\n", pos);          /* esperado: 2 */

    pos = buscar(v1, tam1, 99);
    printf("Buscar 99: resultado %d\n\n", pos);     /* esperado: -1 */

    /* --- Teste 2: copiar --- */
    printf("=== Exercicio 2: Copiar ===\n");
    int origem[]  = {1, 2, 3, 4, 5};
    int destino[] = {0, 0, 0, 0, 0};
    int tam2 = 5;

    printf("Origem:  "); imprimir(origem,  tam2);
    printf("Destino antes: "); imprimir(destino, tam2);
    copiar(origem, destino, tam2);
    printf("Destino depois: "); imprimir(destino, tam2);
    printf("\n");

    /* --- Teste 3: inverter --- */
    printf("=== Exercicio 3: Inverter ===\n");
    int v3[] = {1, 2, 3, 4, 5};
    int tam3 = 5;

    printf("Antes: "); imprimir(v3, tam3);
    inverter(v3, tam3);
    printf("Depois: "); imprimir(v3, tam3);
    printf("\n");

    /* --- Teste 4: ordenar --- */
    printf("=== Exercicio 4: Ordenar (Bubble Sort) ===\n");
    int v4[] = {42, 7, 15, 3, 28};
    int tam4 = 5;

    printf("Antes: "); imprimir(v4, tam4);
    ordenar(v4, tam4);
    printf("Depois: "); imprimir(v4, tam4);

    return 0;
}
