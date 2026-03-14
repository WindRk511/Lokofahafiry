#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

int main() {
	int n_color,reponse;
	char c_color[12];
	int score=0,j=0;

	printf("\033[H\033[J\n");
	printf("BIENVENUE DANS LE JEU DE COULEUR\n\n");
	
			srand(time(NULL));
	while(j<8) {
			n_color=rand()%7;
		for(int i=1; i<8;i++) {
			printf("%d)\033[4%dm couleur\033[0m\n\n",i,i);
		}

		switch(n_color) {
			case 1: strcpy(c_color,"rouge");break;
			case 2: strcpy(c_color,"vert");break;
			case 3: strcpy(c_color,"orange");break;
			case 4: strcpy(c_color,"bleu marine");break;
			case 5: strcpy(c_color,"violet");break;
			case 6: strcpy(c_color,"bleu ciel");break;
			case 7: strcpy(c_color,"blanc");break;
			default: fprintf(stderr,"Mauvais choix\n\n"); goto pass; break;
		}
			printf("Entrer le numero de la couleur %s\n0 : pour sortir\n => ",c_color);
			scanf("%d",&reponse);
			if (reponse==0) break;

	printf("\033[H\033[J\n");

			if (reponse==n_color) {
				score++;
				printf("____________\n");
				printf("Bravo, tu as trouvé la couleur \033[4%dm %s\033[0m\n",n_color,c_color);
				printf("____________\n");
			}
			else {
				printf("____________\n");
				printf("Pas du tous\n");
				printf("____________\n");
			}
pass:
			printf("\033[0m\n");
			j++;
		
	}

	printf("Votre score est %d \n",score);

	return 0;
}
