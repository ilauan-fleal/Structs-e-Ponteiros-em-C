#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
//OBSERVEMOS O USO DE TYPEDEF!


int main(){
    
    setlocale(LC_ALL, "Portuguese");
    typedef int valor;
    typedef char String[20];
    valor MyNumber = 25;
    String Nomenclatura;
    printf("Olá, digite uma string:");
    fgets(Nomenclatura, sizeof(Nomenclatura), stdin);
    printf("A variável do tipo inteiro é um int e armazena o valor %d\n", MyNumber);
    printf("A variável do tipo String é uma sequência de caracteres ou vetor e armazena o valor %s\n", Nomenclatura);







}

