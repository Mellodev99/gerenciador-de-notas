#include "gerencia.h" 
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

    //declara as funçoes.

    void alunos_cadastro(char alunos[][50], int tamanho){
        for(int i = 0; i < tamanho; i++){
            printf("Insira o nome do aluno %d:\n", i + 1);
                fgets(alunos[i], 50, stdin); //fgets é melhor q o scanf nesse caso.
                 alunos[i][strcspn(alunos[i], "\n")] = '\0'; //vai limpar o \n.
    }
}

// função q lê as notas dos alunos.
    void ler_notas (float notas[][3], int tamanho){
        for(int i = 0; i < tamanho; i++){
            printf("\n==> Nota do aluno %d:\n", i + 1);
            for(int j = 0; j < 3; j++){
                printf("Insira a nota da %d unidade: ", j + 1);
                scanf("%f", &notas[i][j]);
            }
    }

}

    //caulcula a media geral das notas.
    float calcular_media(float notas[][3], int tamanho){
    
         float soma = 0.0;
            for(int i = 0; i < tamanho; i++){
                 for(int j = 0; j < 3; j++){
            soma += notas[i][j];
         }
    }
    
    return soma / 3.0;

}
    //mostra os alunos aprovados.
    void mostrar_aprovados(char alunos [][50],float notas[] [3], int tamanho){
        printf("\nLista dos aprovados\n");
             for(int i = 0; i < tamanho; i++){
                float soma = 0.0;
                for(int j = 0; j < 3; j++){
                    soma += notas[i][j];
                }
                float media = soma / 3.0;

                 if(media >=7.0){
                     printf("Aluno(a) %s: Media = %.2f\n", alunos[i], media);
        }
    }
} 

    int num_alunos() {
    int n;
    printf("Quantos alunos deseja cadastrar? ");
    scanf("%d", &n);
    getchar(); // Limpa o buffer do teclado
    return n;
}


