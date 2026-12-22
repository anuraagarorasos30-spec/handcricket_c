#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, comp;
    int userScore = 0, compScore = 0;

    srand(time(0));

    printf("--- You are batting ---\n");
    while (1)
    {
        printf("Enter a number (1-6): ");
        if (scanf("%d", &user) != 1)
            return 0;

        if (user < 1 || user > 6)
        {
            printf("Only 1 to 6 allowed\n");
            continue;
        }

        comp = rand() % 6 + 1;
        printf("Computer chose: %d\n", comp);

        if (user == comp)
        {
            printf("You are OUT!\n");
            break;
        }

        userScore = userScore + user;
        printf("Your score: %d\n", userScore);
    }

    printf("\n--- Computer is batting ---\n");
    while (compScore <= userScore)
    {
        printf("Enter a number (1-6): ");
        if (scanf("%d", &user) != 1)
            return 0;

        if (user < 1 || user > 6)
        {
            printf("Only 1 to 6 allowed\n");
            continue;
        }

        comp = rand() % 6 + 1;
        printf("Computer chose: %d\n", comp);

        if (user == comp)
        {
            printf("Computer is OUT!\n");
            break;
        }

        compScore = compScore + comp;
        printf("Computer score: %d\n", compScore);
    }

    printf("\nYour score: %d\n", userScore);
    printf("Computer score: %d\n", compScore);

    if (userScore > compScore)
        printf("You WIN!\n");
    else if (compScore > userScore)
        printf("Computer WINS!\n");
    else
        printf("Match TIED!\n");

    return 0;
}
