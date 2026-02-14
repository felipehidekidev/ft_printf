ft_printf - @42School
--

O objetivo deste projeto é recriar a famosa função printf da biblioteca padrão de C (stdio.h). Através dele, aprendi a lidar com funções variádicas (que aceitam um número variável de argumentos) e a importância de uma gestão de memória eficiente e recursão para conversão de bases.



📋 Especificadores Implementados
-
O projeto suporta os seguintes formatos:
Formato   Descrição
%c.  Imprime um único caractere.
%s.  Imprime uma string (conforme definido por C).
%p.  O argumento de ponteiro void * é impresso em formato hexadecimal.
%d.  Imprime um número decimal (base 10).
%i.  Imprime um número inteiro em base 10.
%u.  Imprime um número decimal sem sinal (unsigned).
%x.  Imprime um número hexadecimal (base 16) em minúsculo.
%X.  Imprime um número hexadecimal (base 16) em maiúsculo.
%%.  Imprime o símbolo de porcentagem.



🛠️ Desafios Técnicos
-
1. Funções Variádicas

O uso da biblioteca <stdarg.h> foi fundamental para percorrer a lista de argumentos (va_list). Implementei um roteador de formatos que identifica a flag após o % e chama a função auxiliar correspondente.

2. Recursão e Conversão de Base

Para os especificadores %x, %X e %p, utilizei recursão para converter números decimais para hexadecimal.A função "mergulha" no número dividindo-o por 16.Na "volta" da recursão, o resto da divisão (n % 16) é impresso, garantindo que o número saia na ordem correta sem a necessidade de buffers temporários complexos ou malloc.

3. Gerenciamento de 64 bits

Um detalhe crucial foi a implementação da flag %p. Como endereços de memória em sistemas modernos têm 64 bits, utilizei o tipo unsigned long para evitar o truncamento de dados, garantindo que o endereço completo seja exibido.



🚀 Como usar
-
1. Compile a biblioteca:

Bash
make


2. Inclua o header no seu código:

#include "ft_printf.h"


3. Compile seu projeto com a biblioteca:

cc main.c libftprintf.a -o meu_programa



🧪 Testes
-
O projeto foi validado comparando os retornos (número de caracteres impressos) com o printf original, tratando casos críticos como:
INT_MIN e INT_MAX.
Ponteiros NULL (exibindo (nil) ou 0x0).
Strings NULL.
Valores máximos de unsigned int.

Desenvolvido por Felipe como parte do currículo da 42.