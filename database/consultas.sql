-- Listar todos os clientes
SELECT * FROM cliente;

-- Listar todos os produtos
SELECT * FROM produto;

-- Listar todas as vendas
SELECT * FROM venda;

-- Listar os itens cadastrados nas vendas
SELECT * FROM item_venda;

-- Buscar um produto pelo codigo
SELECT *
FROM produto
WHERE codigo = 1;

-- Buscar produtos com estoque baixo
SELECT *
FROM produto
WHERE quantidade_estoque < 10;

-- Calcular a media dos precos dos produtos
SELECT AVG(preco)
FROM produto;

-- Calcular o valor medio das vendas
SELECT AVG(valor_total)
FROM venda;
