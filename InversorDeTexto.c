#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char palavra[100];
    int i;

    printf("Digite uma palavra:\n ");
    scanf("%s", palavra);

    printf("Palavra invertida:\n ");

    for(i = strlen(palavra) - 1; i >= 0; i--) {
        printf("%c", palavra[i]);
    }

    system("pause");
    return 0;
}