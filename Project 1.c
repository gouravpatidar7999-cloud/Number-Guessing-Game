#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
	//Initialize random number generator
	srand(time(0));
	
	//Generate random number between 1 to 100
	int randomNumber = (rand() % 100) + 1;
	int no_of_guesses =0;
	int guesses;
	
	do{
		printf("Guess the number :");
		scanf("%d",&guesses);
		if(guesses>randomNumber){
			printf("\nLower Number Please!!!\n\n");
		}
		else if(guesses<randomNumber){
			printf("\nHigher Number PLease!!!\n\n");
		}
		else{
			printf("congrats!!!\n");
		}
		no_of_guesses++;
		
	}while(guesses!=randomNumber);
	 
	 printf("You guessed the number in %d guesses",no_of_guesses);
	return 0;

}
