#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "pt_BR.UTF-8");

    float comprimento, largura, area, perimetro;
    
    printf("Digite o comprimento do jardim (m): ");
    scanf("%f", &comprimento);

    printf("Digite a largura do jardim (m): ");
    scanf("%f", &largura);

    area = comprimento * largura;
    perimetro = 2 * (comprimento + largura);

    printf("A área do jardim é: %.2f m²\n", area);
    printf("O perímetro do jardim é: %.2f m\n", perimetro);

    return 0;
}