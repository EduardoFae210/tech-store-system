# Guia para entender o projeto

Este arquivo existe por um motivo simples: você não deve colocar no GitHub nada que não consiga explicar.

## 1. O que o projeto demonstra

O Tech Store System reúne conteúdos básicos já estudados em programação, estruturas de dados, banco de dados e desenvolvimento web.

Ele é dividido em três partes independentes:

1. Programa de terminal em C++.
2. Modelagem e scripts PostgreSQL.
3. Protótipo visual em HTML, CSS e JavaScript.

Não existe integração entre essas três partes nesta versão.

---

# PARTE C++

## `struct`

Uma `struct` permite reunir informações diferentes dentro de uma mesma estrutura.

Exemplo:

```cpp
struct Produto {
    int codigo;
    string nome;
    float preco;
    int quantidade;
};
```

Um produto possui quatro informações diferentes, mas elas continuam pertencendo ao mesmo produto.

## `vector`

Os vetores dinâmicos guardam vários produtos, clientes e vendas.

```cpp
vector<Produto> produtos;
```

Ao contrário de um vetor de tamanho fixo, o `vector` pode aumentar quando usamos `push_back`.

## Funções

O programa foi separado em funções para que cada parte tenha uma responsabilidade.

Exemplos:

```cpp
void cadastrarProduto();
void listarProdutos();
void registrarVenda();
```

Isso deixa o `main` menor e facilita a leitura.

## Laços `for`

São usados para percorrer os elementos dos vetores.

```cpp
for (int i = 0; i < produtos.size(); i++) {
    cout << produtos[i].nome;
}
```

## `if` e validações

As decisões do programa são feitas com `if`.

Exemplo: impedir uma venda quando não há estoque suficiente.

## `sort`

O `sort` é usado para ordenar os produtos. As funções `compararNome`, `compararPreco` e `compararEstoque` dizem qual regra será usada na ordenação.

## Menu com `do while` e `switch`

O menu precisa aparecer pelo menos uma vez e continuar até a opção 0 ser escolhida.

Por isso o programa usa `do while`.

O `switch` escolhe qual função será chamada para cada número digitado.

## Busca por código

A função percorre o vetor procurando o código desejado. Se encontrar, devolve a posição. Se não encontrar, devolve `-1`.

---

# PARTE BANCO DE DADOS

## Modelo conceitual

Mostra as entidades e relacionamentos sem se preocupar com a forma exata que será usada no PostgreSQL.

## Modelo lógico

Transforma as entidades em relações/tabelas e apresenta chaves primárias e estrangeiras.

## Modelo físico

O arquivo `create_tables.sql` transforma o modelo lógico em comandos PostgreSQL.

## Chave primária

Identifica cada registro de forma única.

```sql
codigo SERIAL PRIMARY KEY
```

## Chave estrangeira

Cria uma relação entre tabelas.

```sql
FOREIGN KEY (codigo_cliente) REFERENCES cliente(codigo)
```

## ItemVenda

Venda e Produto possuem um relacionamento muitos-para-muitos: uma venda pode possuir vários produtos e um produto pode aparecer em várias vendas.

`item_venda` fica entre as duas tabelas e resolve esse relacionamento.

## DML usado

O projeto contém exemplos de:

- `INSERT`
- `SELECT`
- `UPDATE`
- `DELETE`

Também possui `AVG`, que calcula a média.

JOIN foi deixado de fora desta versão de propósito.

---

# PARTE WEB

## HTML

Cria a estrutura da página: título, cards, campo de busca e tabela.

## CSS

Cuida da aparência: espaçamento, tamanho, bordas, layout e adaptação a telas menores.

## JavaScript

Existe um vetor com dados de demonstração.

O JavaScript:

- mostra os produtos na tabela;
- calcula o resumo;
- permite buscar pelo nome.

Esses dados existem apenas no navegador. Eles não são lidos do PostgreSQL.

---

# Perguntas que você deve conseguir responder

1. Por que você usou `struct`?
2. Qual a diferença entre um vetor comum e `vector`?
3. Como o `sort` sabe se deve ordenar por preço ou estoque?
4. Como o programa verifica se um produto existe?
5. O que acontece com o estoque depois de uma venda?
6. O que é chave primária?
7. O que é chave estrangeira?
8. Por que existe a tabela `item_venda`?
9. Qual a diferença entre modelo conceitual, lógico e físico?
10. A página web está conectada ao banco? Por quê?
11. O que o JavaScript faz nessa página?
12. O que você melhoraria no projeto depois de aprender mais conteúdo?

Se você não souber responder alguma dessas perguntas, revise essa parte antes de colocar o projeto no currículo.
