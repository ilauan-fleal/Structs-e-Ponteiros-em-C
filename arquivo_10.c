#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//AGORA IREMOS ESCREVER UM PROGRAMA, QUE PERMITE A ADIÇÃO DE INFINITOS NÚMEROS!!

//PRIMEIRO DEVERÁ SER CRIADA UMA FUNÇÃO PARA ALOCAR A MEMÓRIA

int * RealocaMemoria(int * Ponteiro, int * Tamanho){
    setlocale(LC_ALL, "Portuguese");
    int contagem, adicionar;
    printf("Quantos números deseja adicionar:\n");
    scanf("%d", &adicionar);
    //AQUI ESTÁ SENDO FEITA UMA REALOCAÇÃO DE PONTEIRO!
    Ponteiro = (int*)realloc(Ponteiro, (*Tamanho + adicionar)*sizeof(int));
    if(Ponteiro != NULL){
        for(contagem = 0; contagem < adicionar; contagem++){
            printf("Número %d\n:", contagem + 1);
            //OS DADOS SERÃO ARMAZENADOS EM UM PONTEIRO!
            scanf("%d", &Ponteiro[*Tamanho + contagem]);
        }
        //INCREMENTO DO TAMANHO!
        *Tamanho = *Tamanho + adicionar;

        
    }
    else{
        printf("Esse espaço de memória alocado não é suficiente!\n");
        //LIBERAÇÃO DE MEMÓRIA!
        free(Ponteiro);
        exit(EXIT_FAILURE);

    }
    //ESSA FUNÇÃO DEVERÁ RETORNAR UM PONTEIRO!
    return Ponteiro;

}



//AGORA SERÁ CRIADA UMA FUNÇÃO PARA EXIBIR OS DADOS!

void Exibir(int * Ponteiro, int Tamanho){
    int contagem;
    for(contagem = 0; contagem < Tamanho; contagem++){
        printf("%3d\n", Ponteiro[contagem]);

    }
}

//AGORA, DEVERÁ SER DEFINIDA UMA FUNÇÃO PARA O MENU!


int menu(){

    setlocale(LC_ALL, "Portuguese");
    int escolha;
    printf("\nO que deseja?\n");
    printf("0.Sair\n");
    printf("1.Adicionar números\n");
    printf("2.Exibir Lista de números\n");
    printf("Opção:\n");
    scanf("%d", &escolha);
    return escolha;

}

//BLOCO MAIN!


int main(){
    setlocale(LC_ALL, "Portuguese");
    int escolha = 1;
    int Tamanho = 0;
    int * Ponteiro = NULL;
    do{
        switch (menu()){
            case 0:
            escolha = 0;
            break;
            case 1:
            
            Ponteiro = RealocaMemoria(Ponteiro, &Tamanho);
            break;
            case 2:
            Exibir(Ponteiro, Tamanho);
            break;
            default:
            printf("Opção inválida!\n");


        }
    }while(escolha);
    //LIBERAÇÃO DE MEMÓRIA!
    free(Ponteiro);
    return 0;

}

