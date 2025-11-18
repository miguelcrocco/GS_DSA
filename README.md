# GS – Data Structures & Algorithms (DSA)

## Integrantes:

- Luiz Miguel Martin Crocco - RM: 562796
- Rafael Louzã Lopes - RM: 564963

## 1. Introdução

O objetivo deste trabalho é resolver desafios práticos de estruturas de dados em C utilizando listas, pilhas e filas, ao mesmo tempo em que se usa a Inteligência Artificial como parceira de raciocínio, e não como muleta automática. A proposta da disciplina é que o aluno desenvolva a capacidade de:

- Entender por que um código funciona (ou não);
- Avaliar eficiência, correção e legibilidade;
- Questionar e refatorar respostas sugeridas pela IA.

Neste projeto, implementamos:

- Lista simplesmente encadeada;
- Lista duplamente encadeada;
- Lista circular simplesmente encadeada;
- Pilha;
- Fila.

Para cada estrutura, utilizamos um AI Companion (ChatGPT) como apoio em momentos específicos, sempre analisando criticamente a saída, ajustando o código quando necessário e validando com testes.

## 2. Metodologia de Uso da IA

- Ferramenta utilizada: ChatGPT.
- Estratégia geral:
  - Ler o enunciado e revisar a teoria;
  - Formular prompts objetivos para cada estrutura;
  - Usar a resposta da IA como rascunho inicial;
  - Testar, criticar e refatorar o código.

Também foram avaliados:
- Compilação sem erros nem warnings;
- Tratamento de casos de borda;
- Complexidade das operações;
- Legibilidade e padronização dos nomes.

## 3. Análise por Estrutura

### 3.1. Lista simplesmente encadeada

**Enunciado:**
- Criar lista de inteiros;
- Inserir em ordem crescente;
- Remover elemento pelo valor;
- Buscar valor retornando ponteiro para o nó (ou NULL).

A versão final implementa:
- `inserir_ordenado`
- `remover_valor`
- `buscar_no`
- `imprimir_lista_simples`

Complexidade:
- Inserção ordenada: O(n)
- Remoção por valor: O(n)
- Busca: O(n)

### 3.2. Lista duplamente encadeada

**Enunciado:**
- Inserir no início e no final;
- Remover do início e do final;
- Percorrer nos dois sentidos.

Funções:
- `inserir_inicio_duplo`, `inserir_fim_duplo`
- `remover_inicio_duplo`, `remover_fim_duplo`
- `imprimir_frente_duplo`, `imprimir_tras_duplo`

Complexidade:
- Inserções/remoções no início: O(1)
- Inserção no fim (sem ponteiro para tail): O(n)

### 3.3. Lista circular simplesmente encadeada

**Enunciado:**
- Criar lista circular de inteiros;
- Avançar k posições;
- Remover nó específico mantendo a circularidade.

Funções:
- `inserir_circular`
- `avancar_k`
- `remover_no_circular`
- `imprimir_circular`

### 3.4. Pilha (stack) com lista encadeada

**Enunciado:**
- Implementar pilha com:
  - `push`, `pop`, `top`, `isEmpty`;
- Exemplo: verificar se expressão com ()[]{} está balanceada.

Funções:
- `inicializar_pilha`, `push`, `pop`, `topo_pilha`, `pilha_vazia`
- `expressao_balanceada`

### 3.5. Fila (queue) com lista encadeada

**Enunciado:**
- Implementar fila com:
  - `enqueue`, `dequeue`, `front`, `isEmpty`;
- Exemplo: simulação de atendimento FIFO.

Funções:
- `inicializar_fila`, `enqueue`, `dequeue`, `front`, `fila_vazia`
- `simular_atendimento`

## 4. Reflexão sobre o uso da IA

A IA ajudou principalmente a:
- Criar esqueleto de código rápido;
- Relembrar sintaxe de C;
- Sugerir casos de teste.

Mas exigiu:
- Verificação manual de casos de borda;
- Correções em detalhes de ponteiros e `free`;
- Padronização de nomes e estilo.

## 5. Conclusões

- A IA é uma boa parceira de estudo e prototipagem.
- O entendimento dos conceitos de listas, pilhas e filas continua sendo responsabilidade do aluno.
- Testar e refatorar é essencial para chegar a uma solução correta e legível.

Em um próximo desafio, o grupo usaria prompts mais específicos, registraria melhor os testes feitos e compararia diferentes soluções geradas pela IA antes de consolidar o código final.
