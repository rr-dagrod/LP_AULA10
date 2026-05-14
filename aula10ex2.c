#include <stdio.h>

int main() {
    char senha[100];
    int tamanho = 0;

    printf("Digite a senha: ");
    scanf("%99s", senha);
    
    while (senha[tamanho] != '\0') {
        tamanho++;
    }

    if (tamanho >= 8) {
        printf("Senha valida!\n");
    }
    else {
        printf("Senha invalida! A senha deve ter pelo menos 8 caracteres.\n");
    }

    return 0;
}