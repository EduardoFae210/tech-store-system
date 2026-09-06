INSERT INTO cliente (nome, telefone)
VALUES ('Ana Souza', '54999990001');

INSERT INTO cliente (nome, telefone)
VALUES ('Carlos Lima', '54999990002');

INSERT INTO produto (nome, preco, quantidade_estoque)
VALUES ('Teclado Mecanico', 249.90, 10);

INSERT INTO produto (nome, preco, quantidade_estoque)
VALUES ('Mouse Gamer', 149.90, 15);

INSERT INTO produto (nome, preco, quantidade_estoque)
VALUES ('Headset', 199.90, 8);

INSERT INTO venda (data_venda, valor_total, codigo_cliente)
VALUES ('2026-09-05', 499.70, 1);

INSERT INTO item_venda (codigo_venda, codigo_produto, quantidade, valor_unitario)
VALUES (1, 2, 2, 149.90);

INSERT INTO item_venda (codigo_venda, codigo_produto, quantidade, valor_unitario)
VALUES (1, 3, 1, 199.90);
