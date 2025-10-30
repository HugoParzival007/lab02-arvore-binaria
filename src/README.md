# 🧾 Relatório de Atividade – LAB02: Árvore Binária Estática

**Aluno:** Hugo Guilherme Vaz Mesquita
**Data:** 30/10/2025

---

### 1. O Desafio Proposto

Neste laboratório, o desafio foi construir uma árvore binária de busca (ABB) de uma forma diferente da que estamos acostumados: em vez de usar ponteiros e alocação dinâmica, a implementação foi feita sobre um vetor estático.

O objetivo era criar um programa em C que simulasse o comportamento de uma árvore, permitindo inserir, buscar e exibir os nós em pré-ordem, em-ordem e pós-ordem.

### 2. Como Eu Resolvi (A Implementação)

Para começar, defini um vetor e uma constante `VAZIO` (com valor -1) para saber quais "espaços" da árvore estavam livres.

```c
#define TAM 100
#define VAZIO -1

int arvore[TAM];
```

O "pulo do gato" dessa atividade foi usar a matemática para navegar pela árvore. Segui a regra padrão:

A raiz fica sempre no índice 0.

O filho esquerdo de um nó no índice i fica em (2 * i) + 1.

O filho direito fica em (2 * i) + 2.

Com essa lógica, todas as funções principais (inserir, buscar e os três tipos de exibir) foram implementadas usando recursão. Elas não navegavam por ponteiros, mas sim "pulavam" de índice em índice do vetor, decidindo se iam para a esquerda ou direita com base na lógica da ABB (se o valor era maior ou menor que o nó atual).

### 3. O Desafio Extra: A Função de Remoção

A atividade marcava a remoção como opcional, mas decidi implementá-la para ter um entendimento completo da estrutura. Essa foi, sem dúvida, a parte mais complexa.

Tive que tratar os quatro cenários clássicos:

Remover um nó folha: Foi o mais simples, bastou setar o índice dele para VAZIO.

Remover um nó com 1 filho (esquerdo ou direito): Envolvia "puxar" a subárvore desse filho para a posição do nó removido. Isso foi complicado, pois eu precisava mover não só o filho, mas todos os seus descendentes, recalculando seus novos índices.

Remover um nó com 2 filhos: Foi o caso mais difícil. Adotei a estratégia de encontrar o menor nó da subárvore direita (o "sucessor em-ordem"), copiar o valor dele para o nó que eu queria remover e, em seguida, chamar a própria função de remoção para apagar esse sucessor (que, por definição, teria no máximo um filho direito).

### 4. Dificuldades e Aprendizados

A maior dificuldade foi "confiar" na matemática dos índices. No começo, é um pouco abstrato pensar que arvore[14] é o filho direito de arvore[6] sem poder "ver" um ponteiro. Manter a lógica da ABB correta, especialmente após várias remoções e reinserções, exigiu muitos testes para garantir que a árvore não ficasse "quebrada".

Também percebi uma grande desvantagem dessa abordagem: o desperdício de espaço. Se a árvore ficar muito desbalanceada (por exemplo, inserindo 10, 20, 30, 40...), ela vira uma "lista" para a direita, e os índices crescem exponencialmente (0 -> 2 -> 6 -> 14 -> 30 -> 62...), podendo estourar o limite de 100 posições mesmo com pouquíssimos elementos.

### 5. Conclusão

Ao final, o programa ficou completo e funcional. Implementar a remoção, mesmo sendo opcional, foi o que mais me ajudou a consolidar o entendimento de como uma árvore binária funciona "por baixo dos panos". Foi um ótimo exercício para entender na prática as vantagens e (principalmente) as desvantagens de uma representação estática em comparação com a alocação dinâmica.