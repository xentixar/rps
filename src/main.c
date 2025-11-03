#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int rounds = 1;
int wins = 0;
int draws = 0;
int choices[3] = {0, 1, 2};

void play() {
  wins = 0;
  rounds = 1;
  draws = 0;
  while (rounds <= 5) {
    printf("\n\n\nRound: %d\n", rounds);
    printf("------------------------------------\n");

    int input, botChoice;
    printf("Enter your choice[0 => rock, 1 => paper, 2 => scissors]: \n");
    scanf("%d", &input);

    srand(time(0));
    botChoice = (rand() % (2 - 0 + 1)) + 0;

    printf("Your choice: %d\t\tBot choice: %d\n", input, botChoice);

    if (input == 0) {
      if (botChoice == 0) {
        printf("Draw!!\n");
        draws++;
      } else if (botChoice == 1) {
        printf("Bot wins!!\n");
      } else if (botChoice == 2) {
        printf("You win!!\n");
        wins++;
      }
    } else if (input == 1) {
      if (botChoice == 0) {
        printf("You win!!\n");
        wins++;
      } else if (botChoice == 1) {
        printf("Draw!!\n");
        draws++;
      } else if (botChoice == 2) {
        printf("Bot wins!!\n");
      }
    } else if (input == 2) {
      if (botChoice == 0) {
        printf("Bot wins!!\n");
      } else if (botChoice == 1) {
        printf("You win!!\n");
        wins++;
      } else if (botChoice == 2) {
        printf("Draw!!\n");
        draws++;
      }
    } else {
      continue;
    }
    rounds++;
  }

  printf("\n\n-----------------------------\n\n");
  if (wins > (rounds - wins)) {
    printf("You win the match by %d points\n\n", wins);
  } else if (wins < (rounds - wins)) {
    printf("You lose the match by %d points\n\n", (rounds - wins - draws));
  } else {
    printf("Its a draw: %d times\n\n", draws);
  }
}

int main(int argc, char *argv[]) {
  printf("Welcome to rock paper and scissors\n");
  printf("------------------------------------\n");

  int choice;

  while (1) {
    printf("Enter your choice[0 => exit, 1 => play]: ");
    scanf("%d", &choice);

    switch (choice) {
    case 0:
      printf("Bye Bye!!\n");
      return 0;
    case 1:
      system("clear");
      play();
      break;
    default:
      printf("Bye Bye!!\n");
      return 0;
    }
  }

  return EXIT_SUCCESS;
}
