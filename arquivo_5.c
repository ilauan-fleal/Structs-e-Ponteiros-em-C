#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

typedef struct PC{
    char QtdePentesDeMemoria[30];
    char Processador[30];
    char SO[30];
    char PlacaDeVideo[30];
    char Fonte[30];
    char PlacaMae[30];

}Computador;

//AGORA IREMOS ESCREVER UM CÓDIGO, PARA INSERIR OS DADOS NESSA STRUCT!


void PreencherElementos(Computador * ponteiro){
    setlocale(LC_ALL, "Portuguese");
    printf("Digite a quantidade, total de pentes de memória:\n");
    fgets(ponteiro->QtdePentesDeMemoria, sizeof(ponteiro->QtdePentesDeMemoria), stdin);
    printf("Ok, valor armazenado, agora, digite o modelo do processador:\n");
    fgets(ponteiro->Processador, sizeof(ponteiro->Processador), stdin);
    printf("Excelente, agora , digite o sistema operacional no qual ele trabalha:\n");
    fgets(ponteiro->SO, sizeof(ponteiro->SO), stdin);
    printf("Ok, agora, digite o modelo da placa de vídeo:\n");
    fgets(ponteiro->PlacaDeVideo, sizeof(ponteiro->PlacaDeVideo), stdin);
    printf("Perfeito, agora, digite o modelo da fonte:\n");
    fgets(ponteiro->Fonte, sizeof(ponteiro->Fonte), stdin);
    printf("Ótimo, agora, para finalização digite o modelo da placa mãe:\n");
    fgets(ponteiro->PlacaMae, sizeof(ponteiro->PlacaMae), stdin);

}

//ESSA FUNÇÃO SERVIRÁ PARA EXIBIR OS DADOS PRESENTES NA STRUCT!

void ExibirDadosDePC(Computador MyComputer){
    setlocale(LC_ALL, "Portuguese");
    printf("Processador: %s\n", MyComputer.Processador);
    printf("SO: %s\n", MyComputer.SO);
    printf("Placa de vídeo: %s\n", MyComputer.PlacaDeVideo);
    printf("Fonte : %s\n", MyComputer.Fonte);
    printf("Placa mãe: %s\n", MyComputer.PlacaMae);

}







int main(){
    Computador PersonalComputer;
    PreencherElementos(&PersonalComputer);
    ExibirDadosDePC(PersonalComputer);
    return 0;



}