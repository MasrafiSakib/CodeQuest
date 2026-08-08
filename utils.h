#ifndef UTILS_H
#define UTILS_H

void clearScreen(void);

void flush_input();
int answer_input_loop();
char lesson_navigation(int section, int total_sections);
int menu_input(int min, int max);
void enter_to_continue();
int correct_answer(char question[], char option[4][60], int correctAns, int Reward_Coin, char explanation[4][150]);
#endif // UTILS_H