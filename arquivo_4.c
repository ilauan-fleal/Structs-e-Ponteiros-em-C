#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//OBSERVEMOS O EXEMPLO DE CÓDIGO ABAIXO!


typedef struct PC{
    int QtdePentesDeMemoria;
    char Processador[20];
    char SO[30];
    char PlacaDeVideo[10];
    char Fonte[20];
    char PlacaMae[10];

}Computador;

//MyComputer irá acessar aos elementos da Struct!


void ExibirDadosDePC(Computador MyComputer){
    setlocale(LC_ALL, "Portuguese");
    printf("Processador: %s\n", MyComputer.Processador);
    printf("SO: %s\n", MyComputer.SO);
    printf("Placa de vídeo: %s\n", MyComputer.PlacaDeVideo);
    printf("Fonte : %s\n", MyComputer.Fonte);
    printf("Placa mãe: %s\n", MyComputer.PlacaMae);

}

//BLOCO MAIN PRINCIPAL!

int main(){
    Computador NewPC = {2, "XXXX", "YYYY", "JJJJ", "ZZZZ", "ASWWWW"};
    //CHAMADA DA FUNÇÃO COM PARÂMETRO
    ExibirDadosDePC(NewPC); 


}