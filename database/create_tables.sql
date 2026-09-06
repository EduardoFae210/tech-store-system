CREATE TABLE cliente (
    codigo SERIAL PRIMARY KEY,
    nome VARCHAR(100) NOT NULL,
    telefone VARCHAR(20)
);

CREATE TABLE produto (
    codigo SERIAL PRIMARY KEY,
    nome VARCHAR(100) NOT NULL,
    preco NUMERIC(10,2) NOT NULL,
    quantidade_estoque INTEGER NOT NULL
);

CREATE TABLE venda (
    codigo SERIAL PRIMARY KEY,
    data_venda DATE NOT NULL,
    valor_total NUMERIC(10,2) NOT NULL,
    codigo_cliente INTEGER NOT NULL,
    FOREIGN KEY (codigo_cliente) REFERENCES cliente(codigo)
);

CREATE TABLE item_venda (
    codigo_venda INTEGER NOT NULL,
    codigo_produto INTEGER NOT NULL,
    quantidade INTEGER NOT NULL,
    valor_unitario NUMERIC(10,2) NOT NULL,
    PRIMARY KEY (codigo_venda, codigo_produto),
    FOREIGN KEY (codigo_venda) REFERENCES venda(codigo),
    FOREIGN KEY (codigo_produto) REFERENCES produto(codigo)
);
