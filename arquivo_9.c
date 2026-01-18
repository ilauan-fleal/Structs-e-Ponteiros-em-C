#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//DECLARANDO FUNÇÕES NO ESCOPO DO CÓDIGO!

int * Alocacao(int number);
float CalcularMedia(int * Numeros, int number);
void ExibirDados(int * Numeros, int number);

//DEFININDO FUNÇÃO PARA ALOCAÇÃO DE MEMÓRIA!

int *Alocacao(int number){
    setlocale(LC_ALL, "Portuguese");
    int contador, *Numeracao;
    Numeracao = (int*)malloc(number*sizeof(int));
    for(contador = 0; contador < number; contador++){
        printf("Número %d\n", contador + 1);
        scanf("%d" ,&Numeracao[contador]);
    }
    //ESSA FUNÇÃO IRÁ RETORNAR UM PONTEIRO!
    return Numeracao;
}

//ESSA FUNÇÃO IRÁ CALCULAR A MÉDIA!


float CalcularMedia(int * Numeros, int number){
    float Media = 0.0;
    int contagem;
    for(contagem=0; contagem < number; contagem++){
        Media += Numeros[contagem];

    }
    return Media/number;

}

//ESSA FUNÇÃO IRÁ EXIBIR OS DADOS!!

void ExibirDados(int * Numeros, int number){
    int contador;
    for(contador = 0; contador < number; contador++){
        printf("%3d\n", Numeros[contador]);

    }
}

//BLOCO PRINCIPAL

int main(){
    setlocale(LC_ALL, "Portuguese");
    int number = 1;
    int * Numbers;
    while(number){
        printf("Deseja a média de quantos números, para sair basta digitar 0:\n");
        scanf("%d", &number);
        if(number > 0){
            Numbers = Alocacao(number);
            //AQUI OS DADOS DEVERÃO SER EXIBIDOS!
            ExibirDados(Numbers, number);
            printf("\nA média desses valores é %.2f\n", CalcularMedia(Numbers, number));
            //LIBERAÇÃO DE MEMÓRIA!!!
            free(Numbers);
        }

    }
    return 0;


}