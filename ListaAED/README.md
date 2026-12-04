# ListaAED

Lista de exercícios de Algoritmos e Estruturas de Dados (AED) em C.

## Exercícios

- Parte 1: busca sequencial, binária e hash (01 a 09).
- Parte 2: bubble sort, insertion sort e selection sort (10 a 18).
- Parte 3: iterações dos algoritmos de ordenação (19 a 27).

## Como executar

Abra a pasta `Buscas` no terminal, por exemplo, e compile o arquivo com GCC. Exemplo:

```bash
gcc Questao01.c -o questao01
```

No Windows, execute `questao01.exe` (ou `.\questao01.exe` no PowerShell). No Linux, execute `./questao01`.

Cada questão tem seu próprio `main`. Os arquivos `.txt` da pasta `Iteracoes` mostram as iterações.

## Observações

- Os índices começam em 0. Na questão 5, conta-se cada elemento central examinado.
- Na questão 7, `valor % 10` gera colisões. Foi usado `(valor/10)%10` para evitar colisões nos valores da questão.
- Na questão 14, os ímpares ficam nas posições originais.
- Nas questões 16 e 17, só são contadas as trocas entre índices diferentes.
