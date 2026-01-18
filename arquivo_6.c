#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define DIM 100

typedef struct BandasFavoritas{
    char NomedaBanda[DIM];
    char TipoDeMusica[DIM];
    char Nintegrantes[DIM];
    char PosicaoRank[DIM];


}GruposDeBanda;

//EM AMBAS AS FUNÇÕES ABAIXO ESTÃO SENDO DEFINIDOS PONTEIROS PARA AS STRUCTS!


//AQUI SERÁ CRIADA UMA FUNÇÃO PARA PREENCHER OS ELEMENTOS DA STRUCT!



void PreencherElementos(GruposDeBanda * ponteiro){
    setlocale(LC_ALL, "Portuguese");
    printf("Insira o nome da Banda:\n");
    fgets(ponteiro->NomedaBanda, sizeof(ponteiro->NomedaBanda), stdin);
    printf("Ok, agora insira o tipo de música que essa banda toca:\n");
    fgets(ponteiro->TipoDeMusica, sizeof(ponteiro->TipoDeMusica), stdin);
    printf("Excelente, agora ponha o total de integrantes que compõem essa banda:\n");
    fgets(ponteiro->Nintegrantes, sizeof(ponteiro->Nintegrantes), stdin);
    printf("Excelente, agora para finalizar digite a posição no ranking dentre suas prediletas dessa banda:\n");
    fgets(ponteiro->PosicaoRank, sizeof(ponteiro->PosicaoRank), stdin);
}

//AQUI SERÁ CRIADA UMA FUNÇÃO PARA EXIBIR ELEMENTOS DA STRUCT!

void ExibirElementos(GruposDeBanda * ponteiro){
    printf("O nome da banda é: %s\n", ponteiro->NomedaBanda);
    printf("O tipo de música que essa banda toca é: %s\n", ponteiro->TipoDeMusica);
    printf("O total de integrantes dessa banda é: %s\n", ponteiro->Nintegrantes);
    printf("O ranking situado dessa banda dentre as suas prediletas é : %s\n", ponteiro->PosicaoRank);
}

//BLOCO MAIN

int main(){
    GruposDeBanda NewValue;
    PreencherElementos(&NewValue);
    ExibirElementos(&NewValue);


}