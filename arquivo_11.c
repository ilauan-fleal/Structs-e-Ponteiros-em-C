#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

//FUNÇÃO PARA ALOCAR A MEMÓRIA DINAMICAMENTE!

char * Calloc(int QtdeDeCaracteres, int * TamanhoDoPonteiro){
    setlocale(LC_ALL, "Portuguese");
    int contagem;
    char caractere;
    //ALOCAÇÃO DINÂMICA DE MEMÓRIA!
    char * Ponteiro = (char*)malloc((QtdeDeCaracteres + * TamanhoDoPonteiro)*sizeof(char));
    for(contagem = 0; contagem < QtdeDeCaracteres;  contagem++){
        printf("Caractere: %d\n", contagem + 1);
        fflush(stdin);
        //OBTENDO O CARACTERE!
        fgets(&Ponteiro[*TamanhoDoPonteiro + contagem], sizeof(Ponteiro), stdin);
        caractere = Ponteiro[*TamanhoDoPonteiro + contagem];
        //INSERINDO O CARACTERE NAS N PRIMEIRAS POSIÇÕES DO PONTEIRO!
        memset(Ponteiro, caractere, *TamanhoDoPonteiro);
    }
    //INCREMENTO DO PONTEIRO
    *TamanhoDoPonteiro = *TamanhoDoPonteiro + QtdeDeCaracteres;
    //O PONTEIRO DEVERÁ SER RETORNADO!
    return Ponteiro;
}

//FUNÇÃO PARA EXIBIR OS DADOS!



void ExibirDados(char * Ponteiro, int Tamanho){
    int contagem;
    for(contagem = 0; contagem < Tamanho; contagem++){
        printf("%3c\n", Ponteiro[contagem]);
    }

}

//BLOCO MAIN PRINCIPAL!

int main(){
    setlocale(LC_ALL, "Portuguese");
    int QtdeTotalDeCaracteres;
    char * Resultado;
    int Tamanho = 0;
    printf("Digite a quantidade total de caracteres que pretende inserir:\n");
    //VERIFICAÇÃO DE ENTRADA DE DADO!
    if(scanf("%d", &QtdeTotalDeCaracteres) != 1){
        printf("Valor inválido, programa encerrado!\n");
        exit(EXIT_FAILURE);
    };
    Resultado = Calloc(QtdeTotalDeCaracteres, &Tamanho);
    ExibirDados(Resultado, Tamanho);



}