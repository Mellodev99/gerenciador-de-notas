#ifndef GERENCIA_H
#define GERENCIA_H

void ler_notas(float notas[][3], int tamanho);
float calcular_media(float notas[][3], int tamanho); 
void mostrar_aprovados(char alunos[][50], float notas[][3], int tamanho);
void alunos_cadastro(char alunos[][50], int tamanho);
int num_alunos();


#endif