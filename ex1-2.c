#include <stdio.h>

void main(){
    int a = 105;
    float x = 101.31;

    // --- PARTE 1: Brincando com o número inteiro 'a' ---
    printf("com d: %d\n", a); // mostra 105 na tela
    printf("com 7d: %7d\n", a); //reserva um espaço com 7 campos para serem preenchidos, como '105' preenche 3 espaços os outros 4 ficam como um espaço em branco
    printf("com 07d: %07d\n", a); //igual o de cima, mas agora ele coloca 0 caso tenha algum espaço vazio
    printf("com -7d: %-7d\n", a); //reserva 7 campos, mas coloca o número para esquerda e os campos em brancos para a direita

    // --- PARTE 2: A primeira grande confusão do computador ---
    //printf("Com f: %f\n", a ); não podemo utilizar %f com variaveis inteiras
    
    // --- PARTE 3: Brincando com o número quebrado 'x' ---
    printf("Com 7f: %7f\n", x);
    printf("Com .3f: %.3f\n", x); //ordem direta para o numero mostrar os 3 primeiros numeros depois do ponto
    printf("Com 7.4f: %7.4f\n", x);//pedindo para mostrar o numero em 7 campos e junto a isso os 4 primeiros depois do ponto

    // --- PARTE 4: Transformando números em letras ---
    //%c é de caracter
    printf("Com c: %c\n", a ); //Como o bilhete pede uma letra, ele vai na tabela ASCII e olha: "Qual letra vale 105?". A resposta é a letra i
    printf("Com c: %c\n", x ); // a tabela ASCII não possui numero quebrado, fazendo aparecer uma interrogação ou um espaço em branco
    
}