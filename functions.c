#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>
#include "functions.h"
void Exit_prog() {
	puts("Программа завершена!");
	exit(1);
}
int input_int(char query[50]) {
	int number;
	int indicator = 1;
	while (indicator) {
		printf("%s ", query);
		if (scanf_s("%d", &number) != 1 || number < 0)
		{
			while (getchar() != '\n');
			puts("Ошибка - повторите ввод");
		}
		else {
			while (getchar() != '\n');
			indicator = 0;
		}
	}
	return number;
}
void caesar_cipher(char* text, int move, int direction) {
	const unsigned char* rus_up = "АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";
	const unsigned char* rus_low = "абвгдеёжзийклмнопрстуфхцчшщъыьэюя";
	const unsigned char* eng_up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	const unsigned char* eng_low = "abcdefghijklmnopqrstuvwxyz";
	for (int i = 0; text[i] != '\0'; i++) {
		const char* alphabet = NULL;
		char* current_smb = NULL;
		int size = 0;
		if ((current_smb = strchr(rus_up, (unsigned char)text[i]))) { alphabet = rus_up; size = 33; }
		else if ((current_smb = strchr(rus_low, (unsigned char)text[i]))) { alphabet = rus_low; size = 33; }
		else if ((current_smb = strchr(eng_up, text[i]))) { alphabet = eng_up; size = 26; }
		else if ((current_smb = strchr(eng_low, text[i]))) { alphabet = eng_low; size = 26; }
							
		if (alphabet) {
			int index = (int)(current_smb - alphabet);
			int shift;
			if (direction == 2) {
				shift = size - (move % size);
			}
			else {
				shift = move % size;
			}

			text[i] = alphabet[(index + shift) % size];
		}
	}
}

void work() {
	char text[500];
	printf("Введите ваш текст: ");
	fgets(text, sizeof(text), stdin);
	text[strcspn(text, "\n")] = 0;
	int move = input_int("Введите сдвиг: ");
	int direction = input_int("Направление (1-Право, 2-Лево): ");
	caesar_cipher(text, move, direction);
	printf("Результат: %s\n", text);
}