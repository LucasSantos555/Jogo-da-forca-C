#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct regras{
int acertos;
int tentativas;
};

struct jogador{
char jogador[20];
char palavra[20];
int tamanho;
struct regras rules;
char work[20];
int potuacao;
char letra;
};


int main()
{
    int turno = 1;
    /*========================================================================
        --DECLARAÇÃO DE VARIÁVEIS*/

    struct jogador jogador1, jogador2;
    //========================================================================

    /*========================================================================
        --INICIALIZAÇÃO JOGADOR 1*/
    jogador1.potuacao         = 0;
    jogador1.rules.acertos    = 0;
    jogador1.rules.tentativas;
    //=========================================================================
 /*========================================================================
        --INICIALIZAÇÃO JOGADOR 2*/
    jogador2.potuacao         = 0;
    jogador2.rules.acertos    = 0;
    jogador2.rules.tentativas = 0;
    //=========================================================================
    int flag = 0;
    printf("Digite o nome do jogador 1: ");
    fgets(jogador1.jogador, sizeof(jogador1.jogador), stdin);
    printf("Digite o nome do jogador 2: ");
    fgets(jogador2.jogador, sizeof(jogador2.jogador), stdin);

    jogador1.jogador[strcspn(jogador1.jogador, "\n")] = 0;
    jogador2.jogador[strcspn(jogador2.jogador, "\n")] = 0;
//=========================================================================
//  -- PROTÓTIPO DE FUNÇÕES --
void ExibePontos(struct jogador player1, struct jogador player2);

while(1)
{
    jogador1.rules.acertos = 0;
    jogador2.rules.acertos = 0;

    jogador1.rules.tentativas = 0;
    jogador2.rules.tentativas = 0;


    if(turno ==1)
    {
        system("cls");
        ExibePontos(jogador1, jogador2);
        printf("%s Digite uma palavra: ", jogador1.jogador);
        fgets(jogador1.palavra, sizeof(jogador1.palavra), stdin);
        system("cls");
        ExibePontos(jogador1, jogador2);
        jogador1.palavra[strcspn(jogador1.palavra, "\n")]=0;
        jogador1.tamanho = strlen(jogador1.palavra);
        jogador2.rules.tentativas = jogador1.tamanho+2;
        printf("Tamanho do nome: %d", jogador1.tamanho);
        printf("\nVez do jogador2\n");
         for(int i=0;i<jogador1.tamanho;i++)
        {
            jogador1.work[i] = '-';
        }//endfor
        while(jogador2.rules.tentativas>0)
        {
            system("cls");
        ExibePontos(jogador1, jogador2);
        printf("Acertos: %d \t Tentativas: %d\n", jogador2.rules.acertos, jogador2.rules.tentativas);

        for(int i=0;i<jogador1.tamanho;i++)
        {
            printf("%c", jogador1.work[i]);
        }//endfor
            printf("\n%s Digite uma letra: ", jogador2.jogador);
            scanf("%c", &jogador2.letra);
            getchar();

            for(int i=0;i<jogador1.tamanho; i++)
            {
                flag = 0;
                if(jogador1.palavra[i] == jogador2.letra)
                {
                    jogador1.work[i] = jogador2.letra;
                    jogador2.rules.acertos = jogador2.rules.acertos+1;
                    flag = 1;

                }
            }//endfor
            if(flag !=1) jogador2.rules.tentativas = jogador2.rules.tentativas - 1;


                if(jogador2.rules.tentativas == 0)
                {
                    turno = 2;
                    break;
                }
            if(jogador2.rules.acertos == jogador1.tamanho)
            {
                jogador2.potuacao = jogador2.potuacao+1;
                if(jogador2.potuacao == 2)
                {
                    printf("Jogador %s venceu", jogador2.jogador);
                    return 0;
                }//end if vencedor
                turno = 2;
                break;
            }
        }//endturno1

    }//endifTurno1
     if(turno ==2){
       system("cls");
        ExibePontos(jogador1, jogador2);

         printf("%s Digite uma palavra: ", jogador2.jogador);
        fgets(jogador2.palavra, sizeof(jogador2.palavra), stdin);
         system("cls");
        ExibePontos(jogador1, jogador2);
        jogador2.palavra[strcspn(jogador2.palavra, "\n")]=0;
        jogador2.tamanho = strlen(jogador2.palavra);
        jogador1.rules.tentativas = jogador2.tamanho+2;
        printf("Tamanho do nome: %d", jogador2.tamanho);
        printf("\nVez do jogador1\n");

        for(int i=0;i<jogador2.tamanho; i++)
        {
            jogador2.work[i] = '-';
        }//end for

        while(jogador1.rules.tentativas>0)
        {
            system("cls");
        ExibePontos(jogador1, jogador2);
        printf("Acertos: %d \t Tentativas: %d\n", jogador1.rules.acertos, jogador1.rules.tentativas);
            for(int i=0;i<jogador2.tamanho;i++)
            {
                printf("%c", jogador2.work[i]);
            }// end for que escreve na tela

            printf("\n%s Digite uma letra: ", jogador1.jogador);
            scanf(" %c", &jogador1.letra);
            getchar();

            for(int i=0;i<jogador2.tamanho;i++)
            {
                flag = 0;
                if(jogador2.palavra[i] == jogador1.letra)
                {


                    jogador2.work[i] = jogador1.letra;
                    jogador1.rules.acertos = jogador1.rules.acertos+1;
                    flag = 1;
                }
            }//end for compara letra com  indices da palavra

             if(flag !=1) jogador1.rules.tentativas = jogador1.rules.tentativas - 1;


                if(jogador1.rules.tentativas == 0)
                {
                    turno = 1;
                    break;
                }
            if(jogador1.rules.acertos == jogador2.tamanho)
            {
                jogador1.potuacao = jogador1.potuacao+1;
                //getchar();
                if(jogador1.potuacao == 2)
                {
                    printf("Jogador %s venceu", jogador1.jogador);
                    return 0;
                }//end if vencedor
                turno = 1;
                break;
            }
        }//end while turno 2

    }//end =ifTurbo2

}//loop principal do jogo;

    return 0;
}
//==========================================================
//      -- DESENVOLVIMENTO DE FUNÇÕES --

void ExibePontos(struct jogador player1, struct jogador player2)
{
     printf("%s - Pontuacao: %d \n",player1.jogador, player1.potuacao );
     printf("%s - Pontuacao: %d \n",player2.jogador, player2.potuacao );
     printf("\n");
}//end ExibePontos
