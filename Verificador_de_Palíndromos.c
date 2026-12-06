#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    int inicio = 0;
    int fim = strlen(palavra) - 1;
    int ehPalindromo = 1; // 1 = verdadeiro, 0 = falso

    while (inicio < fim) {
        if (tolower(palavra[inicio]) != tolower(palavra[fim])) {
            ehPalindromo = 0;
            break;
        }
        inicio++;
        fim--;
    }

    if (ehPalindromo) {
        printf("%s e um palindromo.\n", palavra);
    } else {
        printf("%s NAO e um palindromo.\n", palavra);
    }

    return 0;
}