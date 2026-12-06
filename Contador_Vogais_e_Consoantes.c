#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200];

    printf("Digite uma frase: ");
    fgets(frase, 200, stdin);
    frase[strcspn(frase, "\n")] = '\0'; // Remove o '\n' deixado pelo fgets

    int totalVogais = 0;
    int totalConsoantes = 0;
    int tamanho = strlen(frase);

    for (int i = 0; i < tamanho; i++) {
        char c = tolower(frase[i]);
        if (isalpha(c)) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                totalVogais++;
            } else {
                totalConsoantes++;
            }
        }
    }

    printf("Vogais: %d, Consoantes: %d\n", totalVogais, totalConsoantes);

    return 0;
}