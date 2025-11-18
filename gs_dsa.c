#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

/* ============================
   LISTA SIMPLESMENTE ENCADEADA
   ============================ */

typedef struct NoSimples {
    int valor;
    struct NoSimples *prox;
} NoSimples;

NoSimples *criar_no_simples(int valor) {
    NoSimples *novo = (NoSimples *)malloc(sizeof(NoSimples));
    if (!novo) {
        printf("Erro de alocacao.\n");
        exit(1);
    }
    novo->valor = valor;
    novo->prox = NULL;
    return novo;
}

/* Insere em ordem crescente */
NoSimples *inserir_ordenado(NoSimples *inicio, int valor) {
    NoSimples *novo = criar_no_simples(valor);
    NoSimples *atual = inicio;
    NoSimples *anterior = NULL;

    while (atual != NULL && atual->valor < valor) {
        anterior = atual;
        atual = atual->prox;
    }

    if (anterior == NULL) {
        novo->prox = inicio;
        inicio = novo;
    } else {
        anterior->prox = novo;
        novo->prox = atual;
    }
    return inicio;
}

/* Busca e retorna ponteiro para o nó (ou NULL) */
NoSimples *buscar_no(NoSimples *inicio, int valor) {
    NoSimples *atual = inicio;
    while (atual != NULL) {
        if (atual->valor == valor) {
            return atual;
        }
        atual = atual->prox;
    }
    return NULL;
}

/* Remove um elemento dado um valor */
NoSimples *remover_valor(NoSimples *inicio, int valor) {
    NoSimples *atual = inicio;
    NoSimples *anterior = NULL;

    while (atual != NULL && atual->valor != valor) {
        anterior = atual;
        atual = atual->prox;
    }

    if (atual == NULL) {
        printf("Valor %d nao encontrado na lista simples.\n", valor);
        return inicio;
    }

    if (anterior == NULL) {
        inicio = atual->prox;
    } else {
        anterior->prox = atual->prox;
    }

    free(atual);
    return inicio;
}

void imprimir_lista_simples(NoSimples *inicio) {
    NoSimples *atual = inicio;
    printf("Lista simples: ");
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");
}

void liberar_lista_simples(NoSimples *inicio) {
    NoSimples *atual = inicio;
    while (atual != NULL) {
        NoSimples *tmp = atual;
        atual = atual->prox;
        free(tmp);
    }
}

/* ============================
   LISTA DUPLAMENTE ENCADEADA
   ============================ */

typedef struct NoDuplo {
    int valor;
    struct NoDuplo *ant;
    struct NoDuplo *prox;
} NoDuplo;

NoDuplo *criar_no_duplo(int valor) {
    NoDuplo *novo = (NoDuplo *)malloc(sizeof(NoDuplo));
    if (!novo) {
        printf("Erro de alocacao.\n");
        exit(1);
    }
    novo->valor = valor;
    novo->ant = NULL;
    novo->prox = NULL;
    return novo;
}

NoDuplo *inserir_inicio_duplo(NoDuplo *inicio, int valor) {
    NoDuplo *novo = criar_no_duplo(valor);
    if (inicio != NULL) {
        novo->prox = inicio;
        inicio->ant = novo;
    }
    return novo;
}

NoDuplo *inserir_fim_duplo(NoDuplo *inicio, int valor) {
    NoDuplo *novo = criar_no_duplo(valor);
    if (inicio == NULL) {
        return novo;
    }

    NoDuplo *atual = inicio;
    while (atual->prox != NULL) {
        atual = atual->prox;
    }
    atual->prox = novo;
    novo->ant = atual;
    return inicio;
}

NoDuplo *remover_inicio_duplo(NoDuplo *inicio) {
    if (inicio == NULL) {
        printf("Lista dupla vazia.\n");
        return NULL;
    }

    NoDuplo *tmp = inicio;
    inicio = inicio->prox;
    if (inicio != NULL) {
        inicio->ant = NULL;
    }
    free(tmp);
    return inicio;
}

NoDuplo *remover_fim_duplo(NoDuplo *inicio) {
    if (inicio == NULL) {
        printf("Lista dupla vazia.\n");
        return NULL;
    }
    NoDuplo *atual = inicio;
    while (atual->prox != NULL) {
        atual = atual->prox;
    }
    if (atual->ant != NULL) {
        atual->ant->prox = NULL;
    } else {
        inicio = NULL;
    }
    free(atual);
    return inicio;
}

void imprimir_frente_duplo(NoDuplo *inicio) {
    NoDuplo *atual = inicio;
    printf("Lista dupla (head -> tail): ");
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");
}

void imprimir_tras_duplo(NoDuplo *inicio) {
    if (inicio == NULL) {
        printf("Lista dupla vazia.\n");
        return;
    }
    NoDuplo *atual = inicio;
    while (atual->prox != NULL) {
        atual = atual->prox;
    }
    printf("Lista dupla (tail -> head): ");
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->ant;
    }
    printf("\n");
}

void liberar_lista_dupla(NoDuplo *inicio) {
    NoDuplo *atual = inicio;
    while (atual != NULL) {
        NoDuplo *tmp = atual;
        atual = atual->prox;
        free(tmp);
    }
}

/* ============================
   LISTA CIRCULAR SIMPLES
   ============================ */

typedef struct NoCircular {
    int valor;
    struct NoCircular *prox;
} NoCircular;

NoCircular *criar_no_circular(int valor) {
    NoCircular *novo = (NoCircular *)malloc(sizeof(NoCircular));
    if (!novo) {
        printf("Erro de alocacao.\n");
        exit(1);
    }
    novo->valor = valor;
    novo->prox = novo;
    return novo;
}

/* Insere no final mantendo circularidade */
NoCircular *inserir_circular(NoCircular *inicio, int valor) {
    NoCircular *novo = criar_no_circular(valor);
    if (inicio == NULL) {
        return novo;
    }
    NoCircular *atual = inicio;
    while (atual->prox != inicio) {
        atual = atual->prox;
    }
    atual->prox = novo;
    novo->prox = inicio;
    return inicio;
}

/* Avanca k posicoes a partir de um nó (usando inicio como referencia) */
NoCircular *avancar_k(NoCircular *inicio, int k) {
    if (inicio == NULL) return NULL;
    NoCircular *atual = inicio;
    for (int i = 0; i < k; i++) {
        atual = atual->prox;
    }
    return atual;
}

/* Remove nó especifico mantendo circularidade */
NoCircular *remover_no_circular(NoCircular *inicio, NoCircular *alvo) {
    if (inicio == NULL || alvo == NULL) return inicio;

    if (inicio == alvo && inicio->prox == inicio) {
        free(alvo);
        return NULL;
    }

    NoCircular *atual = inicio;
    NoCircular *anterior = NULL;

    do {
        if (atual == alvo) {
            if (anterior != NULL) {
                anterior->prox = atual->prox;
            }
            if (atual == inicio) {
                inicio = atual->prox;
            }
            free(atual);
            return inicio;
        }
        anterior = atual;
        atual = atual->prox;
    } while (atual != inicio);

    return inicio;
}

void imprimir_circular(NoCircular *inicio) {
    if (inicio == NULL) {
        printf("Lista circular vazia.\n");
        return;
    }
    printf("Lista circular: ");
    NoCircular *atual = inicio;
    do {
        printf("%d ", atual->valor);
        atual = atual->prox;
    } while (atual != inicio);
    printf("\n");
}

void liberar_circular(NoCircular *inicio) {
    if (inicio == NULL) return;
    NoCircular *atual = inicio->prox;
    while (atual != inicio) {
        NoCircular *tmp = atual;
        atual = atual->prox;
        free(tmp);
    }
    free(inicio);
}

/* ============================
   PILHA (STACK) COM LISTA
   ============================ */

typedef struct NoPilha {
    char dado;
    struct NoPilha *prox;
} NoPilha;

typedef struct {
    NoPilha *topo;
} Pilha;

void inicializar_pilha(Pilha *p) {
    p->topo = NULL;
}

bool pilha_vazia(Pilha *p) {
    return p->topo == NULL;
}

void push(Pilha *p, char dado) {
    NoPilha *novo = (NoPilha *)malloc(sizeof(NoPilha));
    if (!novo) {
        printf("Erro de alocacao.\n");
        exit(1);
    }
    novo->dado = dado;
    novo->prox = p->topo;
    p->topo = novo;
}

bool pop(Pilha *p, char *removido) {
    if (pilha_vazia(p)) {
        return false;
    }
    NoPilha *tmp = p->topo;
    *removido = tmp->dado;
    p->topo = tmp->prox;
    free(tmp);
    return true;
}

bool topo_pilha(Pilha *p, char *dado) {
    if (pilha_vazia(p)) return false;
    *dado = p->topo->dado;
    return true;
}

void liberar_pilha(Pilha *p) {
    char x;
    while (pop(p, &x));
}

/* Verifica se uma expressao com ()[]{} esta balanceada */
bool pares_correspondem(char abre, char fecha) {
    return (abre == '(' && fecha == ')') ||
           (abre == '[' && fecha == ']') ||
           (abre == '{' && fecha == '}');
}

bool expressao_balanceada(const char *expr) {
    Pilha p;
    inicializar_pilha(&p);

    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if (c == '(' || c == '[' || c == '{') {
            push(&p, c);
        } else if (c == ')' || c == ']' || c == '}') {
            char topo;
            if (!pop(&p, &topo) || !pares_correspondem(topo, c)) {
                liberar_pilha(&p);
                return false;
            }
        }
    }

    bool vazia = pilha_vazia(&p);
    liberar_pilha(&p);
    return vazia;
}

/* ============================
   FILA (QUEUE) COM LISTA
   ============================ */

typedef struct NoFila {
    int dado;
    struct NoFila *prox;
} NoFila;

typedef struct {
    NoFila *inicio;
    NoFila *fim;
} Fila;

void inicializar_fila(Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
}

bool fila_vazia(Fila *f) {
    return f->inicio == NULL;
}

void enqueue(Fila *f, int valor) {
    NoFila *novo = (NoFila *)malloc(sizeof(NoFila));
    if (!novo) {
        printf("Erro de alocacao.\n");
        exit(1);
    }
    novo->dado = valor;
    novo->prox = NULL;

    if (fila_vazia(f)) {
        f->inicio = novo;
        f->fim = novo;
    } else {
        f->fim->prox = novo;
        f->fim = novo;
    }
}

bool dequeue(Fila *f, int *removido) {
    if (fila_vazia(f)) {
        return false;
    }
    NoFila *tmp = f->inicio;
    *removido = tmp->dado;
    f->inicio = tmp->prox;
    if (f->inicio == NULL) {
        f->fim = NULL;
    }
    free(tmp);
    return true;
}

bool front(Fila *f, int *frente) {
    if (fila_vazia(f)) return false;
    *frente = f->inicio->dado;
    return true;
}

void liberar_fila(Fila *f) {
    int x;
    while (dequeue(f, &x));
}

/* Exemplo: simulacao simples de atendimento FIFO */
void simular_atendimento() {
    Fila f;
    inicializar_fila(&f);

    printf("\nSimulacao de atendimento:\n");
    printf("Clientes 1, 2, 3 entram na fila.\n");
    enqueue(&f, 1);
    enqueue(&f, 2);
    enqueue(&f, 3);

    int cliente;
    while (dequeue(&f, &cliente)) {
        printf("Atendendo cliente %d...\n", cliente);
    }
}

/* ============================
   MAIN: TESTES
   ============================ */

int main(void) {
    /* Lista simplesmente encadeada */
    NoSimples *lista = NULL;
    lista = inserir_ordenado(lista, 5);
    lista = inserir_ordenado(lista, 2);
    lista = inserir_ordenado(lista, 8);
    lista = inserir_ordenado(lista, 1);
    imprimir_lista_simples(lista);

    NoSimples *encontrado = buscar_no(lista, 5);
    if (encontrado) {
        printf("Valor 5 encontrado na lista simples.\n");
    }

    lista = remover_valor(lista, 2);
    imprimir_lista_simples(lista);

    /* Lista duplamente encadeada */
    NoDuplo *ld = NULL;
    ld = inserir_inicio_duplo(ld, 10);
    ld = inserir_inicio_duplo(ld, 5);
    ld = inserir_fim_duplo(ld, 20);
    imprimir_frente_duplo(ld);
    imprimir_tras_duplo(ld);

    ld = remover_inicio_duplo(ld);
    imprimir_frente_duplo(ld);

    ld = remover_fim_duplo(ld);
    imprimir_frente_duplo(ld);

    /* Lista circular */
    NoCircular *lc = NULL;
    lc = inserir_circular(lc, 1);
    lc = inserir_circular(lc, 2);
    lc = inserir_circular(lc, 3);
    lc = inserir_circular(lc, 4);
    imprimir_circular(lc);

    NoCircular *k = avancar_k(lc, 2);
    if (k != NULL) {
        printf("Avancando 2 posicoes na circular, valor = %d\n", k->valor);
        lc = remover_no_circular(lc, k);
        imprimir_circular(lc);
    }

    /* Pilha: expressao balanceada */
    const char *exp1 = "{[()]}";
    const char *exp2 = "([)]";
    printf("\nExpressao %s esta %s\n", exp1,
           expressao_balanceada(exp1) ? "balanceada" : "desbalanceada");
    printf("Expressao %s esta %s\n", exp2,
           expressao_balanceada(exp2) ? "balanceada" : "desbalanceada");

    /* Fila: simulacao */
    simular_atendimento();

    /* Liberar estruturas */
    liberar_lista_simples(lista);
    liberar_lista_dupla(ld);
    liberar_circular(lc);

    return 0;
}
