#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <math.h>
#include <time.h>
#include <string.h>



//structure for cards
typedef struct cards {

	int cards;

}Cards;

//game function the powerhosue
int game(void);

//prints game logo
int game_logo(void);

//cards
int draw_cards(int* player_one, int* player_two, int* trumpCard);

//draw one more cards if player chooses
int drawcard(int* p1, int* p2, int num_card);

//check number
int check_number(int* player_one, int* player_two, int* possible_num);

void player_view(int* player_one, int* player_two, int* num_cards_p1, int* num_cards_p2, int* current_player);

int who_winner(int p1_stayed, int p2_stayed, int* p1_cards_drawn, int* p2_cards_drawn, int* p1_TrumpCard[], int* p2_TrumpCard[]);


void mini_wait();

void print_name(char* tCardNum[], int* tCardVal);

int draw_TCard(int* player_one, int* player_Tcard, int* tCardCounter);

int check_option(int* option, int* p1_trump_card_arr);
int reset_trump_card(int* option, int* p1_trump_card_arr[]);

int trump_Draw1(int* p1, int* p2, int* num_cards);
int trump_Draw2(int* p1, int* p2, int* num_cards);
int trump_Draw3(int* p1, int* p2, int* num_cards);
int trump_Draw4(int* p1, int* p2, int* num_cards);
int trump_Draw5(int* p1, int* p2, int* num_cards);
int trump_Draw6(int* p1, int* p2, int* num_cards);