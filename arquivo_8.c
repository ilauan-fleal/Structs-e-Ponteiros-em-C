#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//ALOCAÇÃO DINÂMICA DE MEMÓRIA COM MALLOC()

int main(){
    setlocale(LC_ALL, "Portuguese");
    char * Nomenclatura; //AQUI É DECLARADO UM PONTEIRO!
    //AQUI HÁ O JEITO CORRETO DE FAZER UMA ALOCAÇÃO DE MEMÓRIA , NA LINGUAGEM C!
    Nomenclatura = (char*)malloc(21*sizeof(char));
    printf("Digite seu nome:\n");
    fgets(Nomenclatura, sizeof(Nomenclatura), stdin);
    printf("O nome digitado é %s\n", Nomenclatura);

}

