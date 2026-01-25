// mario.c
// Refazendo exercício da Week 1 do CS50
// Implementação em C padrão (sem cs50.h)

#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        printf("Digite o tamanho: ");
        scanf("%d", &n);
    }
    while (n < 1 || n > 8);

    for (int i = 1; i <= n; i++) // Loop para imprimir as linhas da pirâmide
    {
        for (int g = n; g >= i; g--) // imprimi espaços
        {
            printf(" ");
        }
        for (int e = 1; e <= i; e++) // imprimi #
        {
            printf("#");
        }
        printf(" ");
        for (int x = 0; x <i; x++) 
        {
            printf("#");
        }
        printf("\n");
    }
}