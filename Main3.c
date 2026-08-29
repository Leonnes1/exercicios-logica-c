#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "pt_BR.UTF-8");

    float Kilo, agua, litros;

    printf("Digite a massa corporal (em kg): ");
    scanf("%f", &Kilo);

    agua = Kilo * 35; // 35 ml de água por kg de massa corporal
    litros = agua / 1000.0; // Convertendo ml para litros

    printf("A quantidade de água recomendada é: %.1f litros\n", litros);

    return 0;
}