#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(0));
    int player, computer;
    int playerScore = 0, computerScore = 0;
    char again = 'y';

    while(again == 'y' || again == 'Y'){
        computer = rand() % 3;

        printf("\nChoose 0 for Snake, 1 for Water and 2 for Gun: ");
        scanf("%d", &player);

        if(player < 0 || player > 2){
            printf("Please choose 0, 1 or 2\n");
            continue;
        }

        printf("Computer chose %d\n", computer);

        if(player == computer){
            printf("Its a draw!\n");
        }
        else if((player == 0 && computer == 1) ||
                (player == 1 && computer == 2) ||
                (player == 2 && computer == 0)){
            printf("You win!\n");
            playerScore++;
        }
        else{
            printf("You lose!\n");
            computerScore++;
        }

        printf("Score -> You: %d  Computer: %d\n", playerScore, computerScore);
        printf("Play again? (y/n): ");
        scanf(" %c", &again);
    }

    printf("\nFinal score -> You: %d  Computer: %d\n", playerScore, computerScore);
    return 0;
}
