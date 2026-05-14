#include <stdio.h>

int main() {
    char nome[99], disciplina[99];
    int notas[3];
    float media;

    printf("Insira o nome do aluno:\n");
    scanf("%s", nome);

    printf("Insira a disciplina:\n");
    scanf("%s", disciplina);
    
    for(int i=0; i<3; i++) {
        printf("Insira a nota %d:\n", (i+1));
        scanf("%d", &notas[i]);

        media += notas[i];
    }

    printf("O aluno %s, obteve %.2f pontos na media da disciplina %s.\n", nome, (media/3), disciplina);

    return 0;
}