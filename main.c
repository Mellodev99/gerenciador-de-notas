#include<stdio.h>
#include<stdlib.h>
#include "gerencia.h"




int main(void){
   
   
       

        printf("------Gerenciador de notas-----\n");
        
        int n = num_alunos();
        
       
        
        
        float notas[n][3];
        char alunos[n][50];


        alunos_cadastro(alunos, n);
        ler_notas(notas, n);

        
      

        mostrar_aprovados(alunos, notas , n);
     
        float media = calcular_media(notas, n);
        printf("\nA media das notas e: %.2f\n", media);




    return 0;









    
}