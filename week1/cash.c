#include <stdio.h>
#include <math.h>

int main(void)
{
    // Variável para armazenar o valor do troco em formato decimal (ex: 0.41)
    // Usamos double para lidar com casas decimais
    double troco;

    // Garante que o usuário digite um valor maior que zero
    // do...while é ideal aqui porque precisamos pedir o valor pelo menos uma vez
    do
    {
        printf("Digite o valor do troco: ");
        scanf("%lf", &troco);
    }
    while (troco <= 0);

    // Converte o valor para centavos
    // Multiplicamos por 100 e usamos round() para evitar erros de ponto flutuante
    // Ex: 0.41 * 100 pode virar 40.999999 sem o round
    int centavos = round(troco * 100);

    // Contadores individuais para cada tipo de moeda
    // Separar as moedas ajuda na leitura e no entendimento do algoritmo
    int m25 = 0;
    int m10 = 0;
    int m05 = 0;
    int m01 = 0;

    // Calcula quantas moedas de 25 centavos cabem no valor atual
    // Divisão inteira retorna quantas vezes 25 "cabe" em centavos
    // O operador % guarda o restante para a próxima moeda
    m25 += centavos / 25;
    centavos = centavos % 25;

    // Repete o mesmo raciocínio para as moedas de 10 centavos
    m10 += centavos / 10;
    centavos = centavos % 10;

    // Repete para as moedas de 5 centavos
    m05 += centavos / 5;
    centavos = centavos % 5;

    // Por fim, o que sobrar só pode ser moedas de 1 centavo
    // Aqui não precisamos usar % 1 porque qualquer número % 1 é sempre 0
    m01 += centavos / 1;

    // Soma total de moedas usadas
    int mtotal = m25 + m10 + m05 + m01;

    // Impressão detalhada (versão didática)
    // Para submissão no CS50, normalmente imprime-se apenas o total
    printf("Quantidade de moedas R$ 0,25: %d\n", m25);
    printf("Quantidade de moedas R$ 0,10: %d\n", m10);
    printf("Quantidade de moedas R$ 0,05: %d\n", m05);
    printf("Quantidade de moedas R$ 0,01: %d\n", m01);
    printf("Quantidade total de moedas: %d\n", mtotal);
}
