#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "training.h"
#include "utils.h"


void main(){
    int choice;
    while(1) {
        clearScreen();

        printf("Welcome to the C Programming Training Program!\n");
        printf("1. New Adventure\n");
        printf("2. Training\n");
        printf("3. Profile\n");
        printf("4. Marketplace\n");
        printf("5. Exit\n");

        printf("Please enter a choice to start learning : \n");
        scanf("%d",&choice);

        if (choice == 1)
        {
            printf("Starting a new adventure...\n");
            // Add code for starting a new adventure
        }
        else if (choice == 2)
        {
            training();
        }
        else if (choice == 3)
        {
            printf("Opening profile...\n");
            // Add code for opening profile
        }
        else if (choice == 4)
        {
            printf("Opening marketplace...\n");
            // Add code for opening marketplace
        }
        else if (choice == 5)
        {
            printf("Exiting the program. Goodbye!\n");
            exit(0);
        }
        else
        {
            printf("Invalid choice. Please try again.\n");
            // Loop back to the main menu
        }
    }
}