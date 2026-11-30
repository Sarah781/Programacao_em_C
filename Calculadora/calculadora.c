#include <stdio.h>
#include <stdlib.h>


int main() {
    int x,y;
    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &x, &y);
    printf("Qual operacao deseja fazer? (1 - Soma, 2 - Subtracao, 3 - Multiplicacao, 4 - Divisao): ");
    char op;
    scanf(" %c", &op);
    if (op == '1')
    {
        printf("A soma de %d + %d: %d\n", x, y, x + y);
    }
    else if (op == '2')
    {
        printf("A subtracao de %d - %d: %d\n", x, y, x - y);
    }
    else if (op == '3')
    {
        printf("A multiplicacao de %d * %d: %d\n", x, y, x * y);
    }
    else if (op == '4')
    {
        if (y != 0)
        {
            printf("A divisao de %d / %d: %.2f\n", x, y, (float)x / y);
        }
        else
        {
            printf("Erro: Divisao por zero nao e permitida.\n");
        }
    }
    else
    {
        printf("Operacao invalida.\n");
    }
    
    
    
    
    
    

    return 0;

}