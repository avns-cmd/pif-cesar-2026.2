# Simulado 2ª Unidade - PIF 2026.2

## Questões de múltipla escolha

| Questão | Alternativa | Justificativa |
|---------|-------------|---------------|
| 01 | **b** | O `else` se associa ao `if` mais próximo (`b > 5`). Como `a > 5` é verdadeiro e `b > 5` é falso, imprime `Y`. O `printf("Z\n")` está fora das decisões e sempre executa. |
| 02 | **c** | A execução começa no `case 2` (t = 2) e, sem `break`, passa para o `case 3` (t = 5), onde para. |
| 05 | **d** | A passagem é por valor: a função troca apenas cópias, então `x` continua 3 e `y` continua 7. |
| 06 | **a** | f(4) = 4 + f(3) = 4 + 3 + 2 + 1 = 10. |
| 10 | **c** | m[0][2] + m[1][1] + m[2][0] = 3 + 5 + 7 = 15. |
| 11 | **b** | `strcat` gera "PROVA2026", com 9 caracteres. O `strlen` não conta o `\0`. |
| 16 | **c** | `b = a` copia a estrutura inteira. Alterar `b.x` não afeta `a.x`. |
| 17 | **d** | Os membros da união compartilham a mesma memória, e o maior deles ocupa 8 bytes. |
