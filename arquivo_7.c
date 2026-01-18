#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#define DIM 100

typedef struct BandasFavoritas{
    char NomedaBanda[DIM];
    char TipoDeMusica[DIM];
    char Nintegrantes[DIM];
    int PosicaoRank;


}GruposDeBanda;

//AQUI SÃO DEFINIDOS DOIS PONTEIROS PARA A STRUCT!

GruposDeBanda DadosDaBanda[3];
GruposDeBanda NovosDados;

//DECLARANDO AS FUNÇÕES NO ESCOPO DE CÓDIGO C --> SEMPRE UMA BOA PRÁTICA!

void PreencherElementos();
void RetornarDadosPorRanking();
void RetornarDadosPorMusica();
void RetornarDadosPorBanda();
void ExibirElementosPreenchidos();


//ESSA FUNÇÃO SERÁ UTILIZADA PARA PREENCHER OS DADOS DA BANDA!

void PreencherElementos(){
    setlocale(LC_ALL, "Portuguese");
    //CRIANDO LAÇO ITERADOR, PARA PREENCHER COM OS DADOS DA BANDA!

    for(int i = 0; i < 3; i ++){
        setlocale(LC_ALL, "Portuguese");
        fflush(stdin);
        printf("Digite o nome da banda:\n");
        scanf("%s", &DadosDaBanda[i].NomedaBanda);
        printf("Ok, agora, digite o tipo de música que a banda toca:\n");
        scanf("%s", &DadosDaBanda[i].TipoDeMusica);
        printf("Ótimo, agora, digite, o número de integrantes da banda:\n");
        scanf("%s", &DadosDaBanda[i].Nintegrantes);
        break;
       

    }
}

//ESSA FUNÇÃO , ESPECIFICAMENTE, IRÁ RECEBER UM PONTEIRO COMO PARÂMETRO!

void ExibirElementosPreenchidos(){
    setlocale(LC_ALL, "Portuguese");
    for(int i = 0; i < 3; i ++){
        setlocale(LC_ALL, "Portuguese");
        
        printf("Dados da banda:\n");
        printf("O nome da banda é: %s\n", DadosDaBanda[i].NomedaBanda);
        printf("O tipo de música que a banda toca é: %s\n", DadosDaBanda[i].TipoDeMusica);
        printf("O número de integrantes da banda é: %s\n", DadosDaBanda[i].Nintegrantes);
        
        break;
       

    }
   
    


}


void RetornarDadosPorRanking(){
    setlocale(LC_ALL, "Portuguese");
    fflush(stdin);
    printf("Selecione uma posição no ranking das bandas de 1 até 5...\n");
    printf("E serão exibidas informações sobre elas...\n");
    scanf("%d", &NovosDados.PosicaoRank);
    if(NovosDados.PosicaoRank == 5){
        printf("O nome da banda é: XXXXX\n");
        printf("O tipo de música é: pop\n");
        printf("O número de integrantes é: YYYYY\n");
        

    }
    else if(NovosDados.PosicaoRank == 4){
        printf("O nome da banda é: ZZZZ\n");
        printf("O tipo de música é : rock\n");
        printf("O número de integrantes é: LLLL\n");

    }
    else if(NovosDados.PosicaoRank == 3){
        printf("O nome da banda é: HHHHH\n");
        printf("O tipo de música é: mpb\n");
        printf("O número de integrantes é: BBBB\n");
    }
    else if(NovosDados.PosicaoRank == 2){
        printf("O nome da banda é: TTTT\n");
        printf("O tipo de música é: samba\n");
        printf("O número de integrantes é: CCCC\n");
    }
    else if(NovosDados.PosicaoRank == 1){
        printf("O nome da banda é: GGGG\n");
        printf("O tipo de música é: pagode.\n");
        printf("O número de integrantes é: PPPP\n");
    }
    else{
        printf("Escolha fora do intervalo solicitado...\n");
        printf("O programa será encerrado!\n");
        exit(EXIT_FAILURE);
    }
}

//ESSA FUNÇÃO IRÁ RETORNAR OS DADOS POR MÚSICA!

void RetornarDadosPorMusica(){
    setlocale(LC_ALL, "Portuguese");
    fflush(stdin);
    printf("Escolha uma música dentre: pop, rock, mpb, pagode e samba\n");
    printf("E serão exibidas informações sobre as bandas que tocam essas músicas:\n");
    scanf("%s", &NovosDados.TipoDeMusica);
    if(strcmp(NovosDados.TipoDeMusica,"pop") == 0){

        printf("O nome da banda é: XXXXX\n");
        printf("O tipo de música é: pop\n");
        printf("O número de integrantes é: YYYYY\n");
    }
    else if(strcmp(NovosDados.TipoDeMusica, "rock") == 0){
        printf("O nome da banda é: ZZZZ\n");
        printf("O tipo de música é : rock\n");
        printf("O número de integrantes é: LLLL\n");
    }
    else if(strcmp(NovosDados.TipoDeMusica, "mpb") == 0){
        printf("O nome da banda é: HHHHH\n");
        printf("O tipo de música é: mpb\n");
        printf("O número de integrantes é: BBBB\n");
    }
    else if(strcmp(NovosDados.TipoDeMusica, "pagode") == 0){
        printf("O nome da banda é: GGGG\n");
        printf("O tipo de música é: pagode.\n");
        printf("O número de integrantes é: PPPP\n");
    }
    else if(strcmp(NovosDados.TipoDeMusica, "samba") == 0){
        printf("O nome da banda é: TTTT\n");
        printf("O tipo de música é: samba\n");
        printf("O número de integrantes é: CCCC\n");
    }  
    else{
        printf("Dado não encontrado, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }  
}

//ESSA FUNÇÃO IRÁ RETORNAR OS DADOS POR BANDA!

void RetornarDadosPorBanda(){
    setlocale(LC_ALL, "Portuguese");
    fflush(stdin);
    printf("Digite o nome de uma banda e será verificada informações sobre ela:\n");
    printf("Banda 1 ---> XXXX\n");
    printf("Banda 2 ---> ZZZZ\n");
    printf("Banda 3 ---> HHHH\n");
    printf("Banda 4 ---> GGGG\n");
    printf("Banda 5 ---> TTTT\n");
    scanf("%s", &NovosDados.NomedaBanda);
    if(strcmp(NovosDados.NomedaBanda, "XXXX") == 0){

        printf("O nome da banda é: XXXXX\n");
        printf("O tipo de música é: pop\n");
        printf("O número de integrantes é: YYYYY\n");
    }
    else if(strcmp(NovosDados.NomedaBanda, "ZZZZ") == 0){
        printf("O nome da banda é: ZZZZ\n");
        printf("O tipo de música é : rock\n");
        printf("O número de integrantes é: LLLL\n");
    }
    else if(strcmp(NovosDados.NomedaBanda, "HHHH") == 0){
        printf("O nome da banda é: HHHHH\n");
        printf("O tipo de música é: mpb\n");
        printf("O número de integrantes é: BBBB\n");
    }
    else if(strcmp(NovosDados.NomedaBanda, "GGGG") == 0){
        printf("O nome da banda é: GGGG\n");
        printf("O tipo de música é: pagode.\n");
        printf("O número de integrantes é: PPPP\n");
    }
    else if(strcmp(NovosDados.NomedaBanda, "TTTT") == 0){
        printf("O nome da banda é: TTTT\n");
        printf("O tipo de música é: samba\n");
        printf("O número de integrantes é: CCCC\n");
    }  
    else{
        printf("Banda não está dentre as minhas prediletas, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }  
}

//BLOCO MAIN

int main(){
    setlocale(LC_ALL, "Portuguese");

    int escolha;
    printf("Menu interativo:\n");
    do{
        printf("1.  -> Aperte 1 para preencher com os dados de sua banda.\n");
        printf("2.  -> Aperte 2 para retornar os dados por ranking de banda.\n");
        printf("3.  -> Aperte 3 para retornar os dados por música.\n");
        printf("4.  -> Aperte 4 para retornar os dados por nome de banda.\n");
        printf("0.  -> Aperte 0 para sair do prorgama.\n");
        scanf("%d", &escolha);
        switch(escolha){
            case 0:
            printf("Programa encerrado!\n");
            exit(EXIT_SUCCESS);
            case 1:
            PreencherElementos();
            ExibirElementosPreenchidos();
            break;
           
            case 2:
            RetornarDadosPorRanking();
            break;
            case 3:
            RetornarDadosPorMusica();
            break;
            case 4:
            RetornarDadosPorBanda();
            break;
            default:
            printf("Opção inválida, programa encerrado!\n");
            exit(EXIT_FAILURE);
            

        }

    }while(escolha != 0);
    
    
}