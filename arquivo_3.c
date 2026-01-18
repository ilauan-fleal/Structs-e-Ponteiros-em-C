#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
//NOSSO PRIMEIRO CÓDIGO EM C , USANDO STRUCTS!

int main(){
    setlocale(LC_ALL, "Portuguese");
    //AQUI É DECLARADA UMA STRUCT!
    //OBSERVEMOS O CÓDIGO INICIAL COM UM OUTRO MODO DE DECLARAR UMA STRUCT!
    typedef struct {
        char Nomes[30];
        float matematica, fisica, quimica, media;
    }Estudantes;
    //AQUI É DECLARADA UMA VARIÁVEL PARA A STRUCT!
    Estudantes estudantes[7];
    int contagem;
    for(contagem = 0; contagem < 7; contagem++){
        fflush(stdin); //LIMPA BUFFER
        printf("Digite o nome do aluno: %d\n", contagem + 1 );
        scanf("%s", &estudantes[contagem].Nomes);
        printf("Ok, agora digite a nota de matemática:\n");
        //INSERINDO OS DADOS NA STRUCT
        scanf("%f", &estudantes[contagem].matematica);
        printf("Ok, agora digite a nota de física:\n");
        scanf("%f", &estudantes[contagem].fisica);
        printf("Perfeito, agora digite a nota de química:\n");
        scanf("%f", &estudantes[contagem].quimica);
        estudantes[contagem].media = (estudantes[contagem].matematica + estudantes[contagem].fisica + estudantes[contagem].quimica)/3;


    }

    //AQUI SERÃO EXIBIDOS O ESTUDANTE, AS NOTAS E SUA MÉDIA
    for(int i = 0; i < 5; i++){
        printf("Aluno %d\n", i + 1);
        printf("Nome do aluno: %s\n", estudantes[i].Nomes);
        printf("Média do aluno: %.2f\n", estudantes[i].media);
    }












}


