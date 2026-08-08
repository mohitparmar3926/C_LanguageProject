// C program Header Files.
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function Declaration (Prototype)
int game(char you, char computer);
int continueGame();

// Function to implement the game.
int game(char you, char computer)
{
    // Same choice
    if (you == computer)
    {
        return -1;
    }

    // Stone vs Paper
    if (you == 's' && computer == 'p')
    {
        return 0;
    }
    else if (you == 'p' && computer == 's')
    {
        return 1;
    }

    // Stone vs Scissor
    if (you == 's' && computer == 'z')
    {
        return 1;
    }
    else if (you == 'z' && computer == 's')
    {
        return 0;
    }

    // Paper vs Scissor
    if (you == 'p' && computer == 'z')
    {
        return 0;
    }
    else if (you == 'z' && computer == 'p')
    {
        return 1;
    }
    return -1;
}

// Function for continue or exit
int continueGame()
{
    int choice;

    printf("\n\n\t\t\t\tPress 1 to Play Again");
    printf("\n\t\t\t\tPress 0 to Exit");

    printf("\n\t\t\t\tEnter your choice : ");
    scanf("%d", &choice);

    return choice;
}

// Driver Code
int main()
{
    int n;
    char you, computer;
    int result;

    int play = 1;

    // Random number initialize
    srand(time(NULL));

    while(play == 1)
    {
        // Generate random number
        n = rand() % 100;

        // Simple probability distribution
        if (n < 33)
        {
            computer = 's';   // Stone
        }
        else if (n > 33 && n < 66)
        {
            computer = 'p';   // Paper
        }
        else
        {
            computer = 'z';   // Scissor
        }

        printf("\n\n\n\n\t\t\t\tEnter s for STONE, p for PAPER and z for SCISSOR\n\t\t\t\t\t\t\t");

        // User input
        scanf(" %c", &you);

        // Function call
        result = game(you, computer);

        if (result == -1)
        {
            printf("\n\n\t\t\t\tGame Draw!\n");
        }
        else if (result == 1)
        {
            printf("\n\n\t\t\t\tWow! You have won the game!\n");
        }
        else
        {
            printf("\n\n\t\t\t\tOh! You have lost the game!\n");
        }

        printf("\t\t\t\tYOu choose : %c and Computer choose : %c\n",
               you, computer);

        // Continue or Exit
        play = continueGame();
    }

    printf("\n\n\t\t\t\tThank You For Playing!");
    printf("\n\t\t\t\tGame Exit Successfully...\n");

    return 0;
}
