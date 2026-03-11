#include <stdio.h>

int main() {
    int opcion;
    float cantidad, resultado;

    // Tasas de cambio aproximadas (puedes actualizarlas según el mercado)
    float usd_a_gtq = 7.75;
    float eur_a_gtq = 8.40;
    float eur_a_usd = 1.08;

    printf("--- CONVERSOR DE MONEDAS ---\n");
    printf("1. Dólares (USD) a Quetzales (GTQ)\n");
    printf("2. Quetzales (GTQ) a Dólares (USD)\n");
    printf("3. Euros (EUR) a Quetzales (GTQ)\n");
    printf("4. Quetzales (GTQ) a Euros (EUR)\n");
    printf("5. Euros (EUR) a Dólares (USD)\n");
    printf("Seleccione una opción: ");
    scanf("%d", &opcion);

    printf("Ingrese la cantidad a convertir: ");
    scanf("%f", &cantidad);

    switch(opcion) {
        case 1:
            resultado = cantidad * usd_a_gtq;
            printf("%.2f USD equivalen a %.2f GTQ\n", cantidad, resultado);
            break;
        case 2:
            resultado = cantidad / usd_a_gtq;
            printf("%.2f GTQ equivalen a %.2f USD\n", cantidad, resultado);
            break;
        case 3:
            resultado = cantidad * eur_a_gtq;
            printf("%.2f EUR equivalen a %.2f GTQ\n", cantidad, resultado);
            break;
        case 4:
            resultado = cantidad / eur_a_gtq;
            printf("%.2f GTQ equivalen a %.2f EUR\n", cantidad, resultado);
            break;
        case 5:
            resultado = cantidad * eur_a_usd;
            printf("%.2f EUR equivalen a %.2f USD\n", cantidad, resultado);
            break;
        default:
            printf("Opción no válida.\n");
    }

    return 0;
}