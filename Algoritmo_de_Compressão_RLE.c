#include <stdio.h>
#include <string.h>

int main() {
    char texto[100];
    char resultado[200] = "";
    char temp[10];

    printf("Digite o texto para comprimir: ");
    scanf("%99s", texto);

    int tamanho = strlen(texto);
    int i = 0;

    while (i < tamanho) {
        char atual = texto[i];
        int contador = 1;

        while (i + contador < tamanho && texto[i + contador] == atual) {
            contador++;
        }

        sprintf(temp, "%d%c", contador, atual);
        strcat(resultado, temp);

        i += contador;
    }

    printf("Comprimido: %s\n", resultado);

    return 0;
}