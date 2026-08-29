#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "pt_BR.UTF-8");

    int semana, dia;
    float meses;

    printf("Qual a quantidade de semanas de gestação? ");
    scanf("%d", &semana);

    dia = semana * 7;
    meses = dia / 30.0; // 7 dias por semana, 30 dias por mês

    printf("A gestação tem %.2f meses.\n", meses);

    return 0;
}