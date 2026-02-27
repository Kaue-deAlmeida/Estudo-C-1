#include <stdio.h>
#include <time.h>
#include <stdlib.h>
void main(){
	printf("*********************************\n");
	printf("*Bem-vindo ao jogo de advinhação*\n");
	printf("*********************************\n");
	int segundos = time(0);
	srand(segundos);

	int numbig = rand();

	int numsec = numbig % 101;
	int chute;
	int tentativas = 1;
	int pontos = 100;
	int numtry = 5;
	for(int i = 0; i <= numtry; i++){
		printf("Tentativa %d\n", tentativas);
		printf("Seu chute: ");
		scanf("%d", &chute);
		printf("Seu chute foi %d\n", chute);
		if(chute == numsec){	
			break;
		}
		else if(chute > numsec){
			printf("Que pena, você errou! O número secreto é menor que seu chute!\n");
			pontos-=20;
		}
		else{
			printf("Que pena, você errou! O número secreto é maior que seu chute!\n");
			pontos-=20;
		}
		tentativas+=1;
	}
	printf("Fim de jogo!\n");
	if(chute == numsec){
		printf("Você ganhou!\n");
		printf("O número secreto era realmente %d\n", numsec);
		printf("Sua pontuação foi %d\n", pontos);
	}
	else{
		printf("Que pena, você não conseguiu ganhar!\n");
		printf("O número secreto era %d\n", numsec);
	}
}
