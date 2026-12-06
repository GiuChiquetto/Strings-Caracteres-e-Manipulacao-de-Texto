#include <stdio.h>
#include <string.h>
#include <ctype.h>

int ehLetra(char c) {
    return isalpha((unsigned char) c);
}

int main() {
    char str1[100], str2[100];
    int frequencias[26] = {0};

    printf("Digite a primeira palavra: ");
    scanf("%99s", str1);
    printf("Digite a segunda palavra: ");
    scanf("%99s", str2);

    int tam1 = strlen(str1);
    int tam2 = strlen(str2);

    for (int i = 0; i < tam1; i++) {
        if (ehLetra(str1[i])) {
            frequencias[tolower(str1[i]) - 'a']++;
        }
    }

    for (int i = 0; i < tam2; i++) {
        if (ehLetra(str2[i])) {
            frequencias[tolower(str2[i]) - 'a']--;
        }
    }

    int saoAnagramas = 1;
    for (int i = 0; i < 26; i++) {
        if (frequencias[i] != 0) {
            saoAnagramas = 0;
            break;
        }
    }

    if (saoAnagramas) {
        printf("%s e %s SAO anagramas.\n", str1, str2);
    } else {
        printf("%s e %s NAO sao anagramas.\n", str1, str2);
    }

    return 0;
}