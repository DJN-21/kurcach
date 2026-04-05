#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "menu.h"
#include "functions.h"
#include <Windows.h>
int main(){
	setlocale(LC_ALL, ".utf8");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	struct menu_item menu_items[4] =
	{ "Начать шифрование", work,
	  "прол", work ,
	  "Exit",Exit_prog
	};
	main_menu(menu_items, 4);
	return 0;
}

