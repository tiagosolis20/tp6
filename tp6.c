#include <stdio.h>
#include <math.h>

// rectangulo
float calcularAreaRectangulo(float longitud, float altura) {
    return longitud * altura;
}

float calcularPerimetroRectangulo(float longitud, float altura) {
    return 2 * (longitud + altura);
}

float calcularDiagonalRectangulo(float longitud, float altura) {
    return sqrt(pow(longitud, 2) + pow(altura, 2));
}

// circulo
float calcularAreaCirculo(float radio) {
    return M_PI * pow(radio, 2);
}

float calcularPerimetroCirculo(float radio) {
    return 2 * M_PI * radio;
}

void imprimirResultados(float area, float perimetro) {
    printf("\nEl área es: %.2f\n", area);
    printf("El perímetro es: %.2f\n", perimetro);
}

int main() {
    int opcion;
    float longitud; 
    float altura; 
    float radio;
    float area;
    float perimetro;

    printf("ingrese la figura que desea calcular (1: rectángulo, 2: círculo): ");
    scanf("%d", &opcion);

    if (opcion == 1) {
        printf("\nopción de rectángulo seleccionada\n");
        printf("ingrese la longitud del rectángulo: ");
        scanf("%f", &longitud);
        printf("ingrese la altura del rectángulo: ");
        scanf("%f", &altura);

        area = calcularAreaRectangulo(longitud, altura);
        perimetro = calcularPerimetroRectangulo(longitud, altura);

        imprimirResultados(area, perimetro);

        printf("La diagonal del rectángulo es: %.2f\n", calcularDiagonalRectangulo(longitud, altura));

    } else if (opcion == 2) {
        printf("\nopción de círculo seleccionada\n");
        printf("ingrese el radio del círculo: ");
        scanf("%f", &radio);

        area = calcularAreaCirculo(radio);
        perimetro = calcularPerimetroCirculo(radio);

        imprimirResultados(area, perimetro);

    } else {
        printf("opción inválida. Ejecute nuevamente el programa.\n");
    }

    return 0;
}
