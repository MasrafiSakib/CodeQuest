#include <stdio.h>

/* Function Prototypes */
void mainMenu();
void training();

void variables();
void practice();
void mission();
void debug();
void quiz();


int main()
{
    mainMenu();
    return 0;
}


/* ================= MAIN MENU ================= */

void mainMenu()
{
    int choice;

    do
    {
        printf("\n===== CODEQUEST =====\n");
        printf("1. Start Game\n");
        printf("2. Training\n");
        printf("3. Leaderboard\n");
        printf("4. Settings\n");
        printf("5. Exit\n");

        printf("Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nGame coming soon...\n");
                break;

            case 2:
                training();
                break;

            case 3:
                printf("\nLeaderboard coming soon...\n");
                break;

            case 4:
                printf("\nSettings coming soon...\n");
                break;

            case 5:
                printf("\nGoodbye!\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 5);
}


/* ================= TRAINING ================= */

void training()
{
    int choice;

    do
    {
        printf("\n===== TRAINING =====\n");
        printf("1. Variables\n");
        printf("2. Data Types\n");
        printf("3. If-Else\n");
        printf("4. Loops\n");
        printf("5. Arrays\n");
        printf("6. Functions\n");
        printf("7. Strings\n");
        printf("8. Pointers\n");
        printf("9. File Handling\n");
        printf("10. Back\n");

        printf("Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                variables();
                break;

            case 2:
                printf("\nData Types coming soon...\n");
                break;

            case 3:
                printf("\nIf-Else coming soon...\n");
                break;

            case 4:
                printf("\nLoops coming soon...\n");
                break;

            case 5:
                printf("\nArrays coming soon...\n");
                break;

            case 6:
                printf("\nFunctions coming soon...\n");
                break;

            case 7:
                printf("\nStrings coming soon...\n");
                break;

            case 8:
                printf("\nPointers coming soon...\n");
                break;

            case 9:
                printf("\nFile Handling coming soon...\n");
                break;

            case 10:
                return;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(1);
}


/* ================= VARIABLES ================= */

void variables()
{
    int choice;

    do
    {
        printf("\n===== VARIABLES =====\n");
        printf("1. Learn\n");
        printf("2. Example\n");
        printf("3. Practice\n");
        printf("4. Back\n");

        printf("Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                printf("\n--- LEARN ---\n");
                printf("A variable stores data in a program.\n\n");

                printf("Syntax:\n");
                printf("datatype variableName;\n\n");

                printf("Example:\n");
                printf("int age = 20;\n");
                printf("float cgpa = 3.75;\n");
                printf("char grade = 'A';\n");

                break;


            case 2:

                printf("\n--- EXAMPLE ---\n");

                printf("int age = 20;\n");
                printf("float cgpa = 3.75;\n");
                printf("char grade = 'A';\n\n");

                printf("age stores an integer.\n");
                printf("cgpa stores a decimal value.\n");
                printf("grade stores a character.\n");

                break;


            case 3:
                practice();
                break;


            case 4:
                return;


            default:
                printf("\nInvalid choice!\n");
        }

    } while(1);
}


/* ================= PRACTICE ================= */

void practice()
{
    int choice;

    do
    {
        printf("\n===== VARIABLES PRACTICE =====\n");
        printf("1. Mission\n");
        printf("2. Debug\n");
        printf("3. Quiz\n");
        printf("4. Back\n");

        printf("Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                mission();
                break;

            case 2:
                debug();
                break;

            case 3:
                quiz();
                break;

            case 4:
                return;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(1);
}


/* ================= MISSION ================= */

void mission()
{
    int answer, score = 0;

    printf("\n===== CODE MISSION =====\n");

    /* Mission 1 */

    printf("\n1. A student has:\n");
    printf("Age = 20\nCGPA = 3.75\nGrade = A\n\n");

    printf("Which variable combination is correct?\n");
    printf("1. int, float, char\n");
    printf("2. float, int, char\n");
    printf("3. char, float, int\n");
    printf("4. int, char, float\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 1)
        score++;


    /* Mission 2 */

    printf("\n2. A player has 100 coins.\n");
    printf("The player receives 50 more.\n\n");

    printf("How many coins now?\n");
    printf("1. 50\n");
    printf("2. 100\n");
    printf("3. 150\n");
    printf("4. 500\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 3)
        score++;


    /* Mission 3 */

    printf("\n3. Which declarations are correct?\n\n");

    printf("1. int age = 21; float cgpa = 3.90;\n");
    printf("2. float age = 21; int cgpa = 3.90;\n");
    printf("3. char age = 21; int cgpa = 3.90;\n");
    printf("4. int age = 21; char cgpa = 3.90;\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 1)
        score++;


    printf("\nMission Score: %d/3\n", score);
}


/* ================= DEBUG ================= */

void debug()
{
    int answer, score = 0;

    printf("\n===== DEBUG MODE =====\n");

    /* Debug 1 */

    printf("\n1. Find the mistake:\n\n");
    printf("int student age = 20;\n\n");

    printf("1. int cannot store age\n");
    printf("2. Variable names cannot contain spaces\n");
    printf("3. 20 cannot be stored in int\n");
    printf("4. age must be float\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 2)
        score++;


    /* Debug 2 */

    printf("\n2. Find the mistake:\n\n");
    printf("float cgpa = 3.75\n\n");

    printf("1. Missing variable name\n");
    printf("2. Missing semicolon\n");
    printf("3. Missing data type\n");
    printf("4. Missing printf\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 2)
        score++;


    /* Debug 3 */

    printf("\n3. Find the mistake:\n\n");
    printf("char grade = \"A\";\n\n");

    printf("1. char cannot store letters\n");
    printf("2. Character should use single quotes\n");
    printf("3. grade must be int\n");
    printf("4. char needs brackets\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 2)
        score++;


    printf("\nDebug Score: %d/3\n", score);
}


/* ================= QUIZ ================= */

void quiz()
{
    int answer, score = 0;

    printf("\n===== VARIABLES QUIZ =====\n");

    /* Easy */

    printf("\nEASY\n");
    printf("Which keyword creates an integer variable?\n");
    printf("1. int\n2. float\n3. char\n4. void\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 1)
        score++;


    /* Medium */

    printf("\nMEDIUM\n");
    printf("Which declaration is valid?\n");
    printf("1. int 2age;\n");
    printf("2. int age = 20;\n");
    printf("3. age int = 20;\n");
    printf("4. integer age = 20;\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 2)
        score++;


    /* Hard */

    printf("\nHARD\n");
    printf("What will this print?\n\n");

    printf("int x = 10;\n");
    printf("int y = 20;\n");
    printf("int sum = x + y;\n");
    printf("printf(\"%%d\", sum);\n\n");

    printf("1. 10\n");
    printf("2. 20\n");
    printf("3. 30\n");
    printf("4. Error\n");

    printf("Answer: ");
    scanf("%d", &answer);

    if(answer == 3)
        score++;


    printf("\nQuiz Score: %d/3\n", score);

    if(score == 3)
        printf("Excellent!\n");
    else if(score == 2)
        printf("Good job!\n");
    else
        printf("Keep practicing!\n");
}