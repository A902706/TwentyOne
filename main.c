#include "twentyone.h"

int main(void)
{
	srand((unsigned)time(NULL)); //stars ran num gen

	//calls the game function
	game_logo();
	system("pause");
	system("cls");
	game();
	printf("\n");

}