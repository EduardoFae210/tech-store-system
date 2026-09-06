# Modelo Conceitual

O banco representa uma loja de informática com quatro entidades principais.

```text
CLIENTE 1 -------- N VENDA
                      |
                      | 1
                      |
                      N
                 ITEM_VENDA
                      N
                      |
                      | 1
                      |
                   PRODUTO
```

## Entidades

### Cliente
- Código
- Nome
- Telefone

### Produto
- Código
- Nome
- Preço
- Quantidade em estoque

### Venda
- Código
- Data da venda
- Valor total

### ItemVenda
- Quantidade
- Valor unitário

## Relacionamentos

- Um **cliente** pode realizar várias **vendas**.
- Uma **venda** pertence a um único **cliente**.
- Uma **venda** pode possuir vários **produtos**.
- Um **produto** pode aparecer em várias **vendas**.
- A entidade **ItemVenda** resolve o relacionamento muitos-para-muitos entre Venda e Produto.
