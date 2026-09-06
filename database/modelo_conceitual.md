# Modelo Conceitual

O banco representa uma loja de informática com quatro entidades principais: **Cliente**, **Produto**, **Venda** e **ItemVenda**.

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

- Um cliente pode realizar várias vendas.
- Cada venda pertence a um único cliente.
- Uma venda pode possuir vários produtos.
- Um produto pode aparecer em várias vendas.
- ItemVenda resolve o relacionamento N:N entre Venda e Produto.
