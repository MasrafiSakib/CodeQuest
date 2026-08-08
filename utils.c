#include <stdlib.h>
#include <stdio.h>
#include "utils.h"

void clearScreen(void)
{
    // Clear the console screen
    system("cls");
}

void flush_input()
{
    int ch;

    while((ch = getchar()) != '\n' && ch != EOF);
}

int answer_input_loop()
{
    int answer;

    while(1)
    {
        if(scanf("%d", &answer) == 1)
        {
            flush_input();

            if(answer >= 1 && answer <= 4)
            {
                return answer;
            }
        }
        else
        {
            flush_input();
        }

        printf("Invalid input. Please enter a number from 1 to 4: ");
    }
}

char lesson_navigation(int section, int total_sections)
{
    char input;
    printf("\n");

    if(section > 1)
    {
        printf("[1] Previous Section\n");
    }

    printf("Press ENTER to continue...\n");

    input = getchar();

    if(input == '\n')
    {
        if(section < total_sections)
        {
            return 'N'; // Next section
        }
        else
        {
            return 'E'; // End of lesson
        }
    }
    if(input == '1' && section > 1)
    {
        flush_input(); // Clear the input buffer
        return 'P'; // Previous section
    }

    flush_input(); // Clear the input buffer
    printf("Invalid input.\n");
    return 'I'; // Invalid input
}

int menu_input(int min, int max)
{
    int choice;

    while(1)
    {
        if(scanf("%d", &choice) == 1)
        {
            flush_input();

            if(choice >= min && choice <= max)
            {
                return choice;
            }
        }
        else
        {
            flush_input();
        }

        printf("Invalid input.\n");
        printf("Enter your choice again: ");
    }
}

void enter_to_continue()
{
    int ch;

    printf("\nPress Enter to continue...");
    while((ch = getchar()) != '\n' && ch != EOF);
}

int correct_answer(char question[], char option[4][60], int correctAns,
                   int Reward_Coin, char explanation[4][150])
{
    int i;
    int answer;

    printf("\n%s\n", question);

    for(i = 0; i < 4; i++)
    {
        printf("%d. %s\n", i + 1, option[i]);
    }

    printf("Enter Answer: ");
    answer = answer_input_loop();

    if(answer == correctAns)
    {
        printf("\nCorrect Answer!\n");
        printf("%s\n", explanation[correctAns - 1]);
        printf("+%d Coins!\n", Reward_Coin);

        return Reward_Coin;
    }
    else
    {
        printf("\nWrong Answer!\n");

        printf("Your Answer: [%d] %s\n", answer, option[answer - 1]);
        printf("Why it is wrong: %s\n", explanation[answer - 1]);

        printf("\nCorrect Answer: [%d] %s\n",
               correctAns,
               option[correctAns - 1]);

        printf("Explanation: %s\n",
               explanation[correctAns - 1]);

        enter_to_continue();

        return 0;
    }
}