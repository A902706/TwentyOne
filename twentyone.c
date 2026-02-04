#include "twentyone.h"

//the game function
int game(void)
{
	int p1_card_drawn = 2, p1_points = 0, p1_trump_card = 2, p1_bet = 1, p1_stayed = 0, p1_card_tot = 0, //p1 vars
		p2_card_drawn = 2, p2_points = 0, p2_trump_Card = 2, p2_bet = 1, p2_stayed = 0, p2_card_tot = 0, //p2 vars
		option = 0, winner = 0, current_player = -1, game_bet = 7, go_for = 21, answer = 1,//misc vars 
		p1_TrumpCard[15] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, //Trump Card array
		p2_TrumpCard[15] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
		number_cards[13] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12}, 
		add_bet[3] = { 0, 1, 2 },
		defence_bet[3] = { 0, 1, 2 },
		change_goal[4] = { 0, 1, 2, 3 };
	char* trump_cards_name[14] = { "", "Draw One", "Draw Two", "Draw Three", "Draw Four", "Draw Five",
								   "Draw six", "Bet +1", "Bet +2","Bet -1", "Bet -2",  "Go for 17", 
									"Go for 24", "Go for 27" };
	  
	int player_one[11] = { 1, 1, 1, 1, 1, 1, 1, 1 ,1 , 1, 1 }; 
	int player_two[11] = { 1, 1, 1, 1, 1, 1, 1, 1 ,1 , 1, 1 }; 

	//starting game arrays
	set_array_zero(player_one);               
	set_array_zero(player_two);
	draw_cards(player_one, player_two, p1_TrumpCard);
	draw_cards(player_two, player_one, p2_TrumpCard);


	
	//p1_trump_card = draw_TCard(player_one, p1_TrumpCard, p1_trump_card); 
	/*
	for (int i = 0; i < 15; i++)
	{
		printf("p1 Trum Card at %d: %d\t\tp2 Trum Card at % d: %d\n", i, p1_TrumpCard[i], i, p2_TrumpCard[i]);
	}
	*/


	do
	{
		p1_stayed = 0, p2_stayed = 0; //reset to zero if value changed 
		current_player = 1;
		while (current_player == 1)
		{
		

			//PLAYER 1
			printf("Player 1 turn:\n\n"); 
			mini_wait();//wait
			do
			{
			player_view(player_one, player_two, p1_card_drawn, p2_card_drawn, current_player);//print current view
			mini_wait();//wait
			
				printf("Make ur choice...\nDraw Card: 1\nStay: 2\nTrump Cards: 3\n\n");//have player make choice
				(void)scanf("%d", &option);
				switch (option)
				{
				case 1:
					p1_card_drawn = drawcard(player_one, player_two, p1_card_drawn);
					break;
				case 2:
					p1_stayed = 1;// set to true
					break;
				case 3:
					//view trump cards
					printf("Your Trump Cards:\n\n");
					print_name(trump_cards_name, p1_TrumpCard);
					printf("Which card do you wish to use:\n\n(Enter 0 for none)\n\n");
					do
					{
						(void)scanf("%d", &option);
						answer = check_option(option, p1_TrumpCard);
					} while (answer == 1);

					if (option == 1)//use draw 1
					{
						p1_card_drawn = trump_Draw1(player_one, player_two, p1_card_drawn); 
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 2)//use draw 2
					{
						p1_card_drawn = trump_Draw2(player_one, player_two, p1_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 3)//use draw 3
					{
						p1_card_drawn = trump_Draw3(player_one, player_two, p1_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 4)//use draw 4
					{
						p1_card_drawn = trump_Draw4(player_one, player_two, p1_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 5)//use draw 5
					{
						p1_card_drawn = trump_Draw5(player_one, player_two, p1_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 6)//use draw 6
					{
						p1_card_drawn = trump_Draw6(player_one, player_two, p1_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 7)//use bet +1
					{
						p1_bet = trump_Betone(player_one, p1_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 8)//use bet +2
					{
						p1_bet = trump_Bettwo(player_one, p1_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 9)//use Bet -1
					{
						p1_bet = trump_Betdecone(player_one, p1_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 10)//use Bet -2
					{
						p1_bet = trump_Betdectwo(player_one, p1_bet); 
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 11)//go for 17
					{
						go_for = go_for_17(go_for);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 12)//go for 24
					{
						go_for = go_for_24(go_for);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 13)//go for 27
					{
						go_for = go_for_27(go_for); 
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p1_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p1_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					break;
				}
				system("cls");
			} while (option == 3 || option == 0);
			system("cls");
			printf("Final Standing...\n\n");
			mini_wait();
			player_view(player_one, player_two, p1_card_drawn, p2_card_drawn, current_player);//print current view
			system("pause\n");
			current_player = 0;
			system("cls");
		}
		
		//PLAYER 2
		current_player = 0;
		while (current_player == 0)
		{
			printf("Player 2 turn:\n\n");
			mini_wait();//wait
			do
			{
				
				player_view(player_one, player_two, p1_card_drawn, p2_card_drawn, current_player);//print current view
		
				mini_wait();//wait
				printf("Make ur choice...\nDraw Card: 1\nStay: 2\nTrump Cards: 3\n\n");//have player make choice 
				(void)scanf("%d", &option);
				switch (option)
				{
				case 1:
					p2_card_drawn = drawcard(player_two, player_one, p2_card_drawn);
					break;
				case 2:
					p2_stayed = 1; //set to true
					break;
				case 3:
					printf("Your Trump Cards:\n\n");
					print_name(trump_cards_name, p2_TrumpCard);
					printf("Which card do you wish to use:\n\n(Enter 0 for none)\n\n");
					do
					{
						(void)scanf("%d", &option);
						answer = check_option(option, p2_TrumpCard);
					} while (answer == 1);
					if (option == 1)//use draw 1
					{
						p2_card_drawn = trump_Draw1(player_two, player_one, p2_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 2)//use draw 2
					{
						p2_card_drawn = trump_Draw2(player_two, player_one, p2_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 3)//use draw 3
					{
						p2_card_drawn = trump_Draw3(player_two, player_one, p2_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found 
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0  
							}

						}
					}
					else if (option == 4)//use draw 4
					{
						p2_card_drawn = trump_Draw4(player_two, player_one, p2_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 5)//use draw 5
					{
						p2_card_drawn = trump_Draw5(player_two, player_one, p2_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 6)//use draw 6
					{
						p2_card_drawn = trump_Draw6(player_two, player_one, p2_card_drawn);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 7)//use draw 7
					{
						p2_bet = trump_Betone(player_two, p2_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 8)//use draw 8
					{
						p2_bet = trump_Bettwo(player_two, p2_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 9)//use draw 8
					{
						p2_bet = trump_Betdecone(player_two, p2_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 10)//use draw 8
					{
						p2_bet = trump_Betdectwo(player_two, p2_bet);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 11)//use draw 8
					{
						go_for = go_for_17(go_for);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found 
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 12)//use draw 8
					{
						go_for = go_for_24(go_for);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found 
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					else if (option == 13)//use draw 8
					{
						go_for = go_for_27(go_for);
						for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
						{
							if (p2_TrumpCard[i] == option)//if card is found 
							{
								printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
								p2_TrumpCard[i] = 0;//set that spot in arr back to 0 
							}

						}
					}
					break;
				}
				system("pause");
				system("cls");
			} while (option == 3 || option == 0 || (p2_stayed == 1 && p1_stayed == 1));
			system("cls");
			printf("Final Standing...\n\n");
			mini_wait();
			player_view(player_one, player_two, p1_card_drawn, p2_card_drawn, current_player);//print current view 
			system("pause\n");
			current_player = 1;
			system("cls");
		}
	
	
		winner = who_winner(p1_stayed, p2_stayed, p1_card_drawn, p2_card_drawn, player_one, player_two);
	
	} while (winner != 1 && winner != 2 && winner != 3); 
	
	switch (winner)
	{
		case 1:
			printf("player 1 wins!");
			break;
		case 2:
			printf("player 2 wins!");
			break;
		case 3:
			printf("its a tie...");
			break;
	}
	
	/*
	for (int i = 1; i <= 10; i++)
	{
		printf("Player one at %d: %d, Player two at %d: %d\n", i, player_one[i].cards, i, player_two[i].cards);
	}
	*/
	
}

//prints game logo
int game_logo(void)
{  
	printf("==================      \\\\                         //     ||=======      || \\\\       ||   ==================   \\\\        //\n");
	printf("        ||               \\\\                       //      ||             ||  \\\\      ||            ||           \\\\      //\n");
	printf("        ||                \\\\                     //       ||             ||   \\\\     ||            ||            \\\\    //\n");
	printf("        ||                 \\\\       // \\\\       //        ||=======      ||    \\\\    ||            ||             \\\\  // \n");
	printf("        ||                  \\\\     //   \\\\     //         ||             ||     \\\\   ||            ||                // \n");
	printf("        ||                   \\\\   //     \\\\   //          ||             ||      \\\\  ||            ||               //\n");
	printf("        ||                    \\\\ //       \\\\ //           ||=======      ||       \\\\ ||            ||              // \n\n\n");


	printf("\t\t\t\t\t//=========\\\\     || \\\\        ||      ||=======  \n");
	printf("\t\t\t\t\t||         ||     ||  \\\\       ||      ||\n");
	printf("\t\t\t\t\t||         ||     ||   \\\\      ||      || \n");
	printf("\t\t\t\t\t||         ||     ||    \\\\     ||      ||=======\n");
	printf("\t\t\t\t\t||         ||     ||     \\\\    ||      ||\n");
	printf("\t\t\t\t\t||         ||     ||      \\\\   ||      ||\n");
	printf("\t\t\t\t\t\\\\=========//     ||       \\\\  ||      ||======= \n");	
}

//set arrays zero
int set_array_zero(int* arr)
{
	for(int i = 1; i <= 10; i++)
	{
		arr[i] = 0;
	}
	
}

//draw two cards for start of game
int draw_cards(int* player_one, int* player_two, int* trumpCard) 
{
	int check = 0, possible_num = 0, row = 0, column = 0;

	//card deck
	for (int i = 1; i < 3; i++)
	{
		possible_num = rand() % 11 + 1; 
		check = check_number(player_one, player_two, possible_num);  
		while (check == 1)
		{
			possible_num = rand() % 11 + 1;
			check = check_number(player_one, player_two, possible_num);
		}
		player_one[i] = possible_num; 
	}
	//trump cards
	for (int i = 1; i < 3; i++)
	{
		row = rand() % 4 + 1;
		row = rand() % 4 + 1;
		row = rand() % 4 + 1;
		switch (row)
		{
			case 1:
				column = rand() % 3 + 1;
				trumpCard[i] = column;
				break;
			case 2:
				column = rand() % 6 + 1;
				trumpCard[i] = column;
				break;
			case 3:
				column = rand() % 9 + 2;
				trumpCard[i] = column;
				break;
			case 4:
				column = rand() % 13 + 1;
				trumpCard[i] = column;
				break;
			
		}
	
	}
}

//draws trump card and updates counter
int draw_TCard(int* player_one, int* player_Tcard, int* tCardCounter)
{
	int row = 0, column = 0; //column variables
	int counter = tCardCounter;
	counter++;
	mini_wait();//wait 
	row = rand() % 4 + 1; //chooses row for Trump Card
	
	switch (row)//switch statment
	{
	case 1:
		column = rand() % 3 + 1;//index of trump cat 1 - 3
		player_Tcard[counter] = column;
		break;
	case 2:
		column = rand() % 6 + 1;//index of trump cat 1 - 6
		player_Tcard[counter] = column; 
		break;
	case 3:
		column = rand() % 9 + 1;//index of trump cat 1 - 9
		player_Tcard[counter] = column; 
		break;
	
	case 4:
		column = rand() % 13 + 1;//index of trump  cat 1 - 13
		player_Tcard[counter] = column; 
		break;
	}
	mini_wait(); 

	return counter;
}

//draws one card
int drawcard(int* p1, int* p2, int num_card)
{
	int index = num_card; 
	index++;
	num_card = index;
	int possible_num = rand() % 11 + 1;
	int check = 0;

	check = check_number(p1, p2, possible_num);
	while (check == 1)
	{
		possible_num = rand() % 11 + 1;
		check = check_number(p1, p2, possible_num);  
	}
	p1[index] = possible_num; 
	return num_card;
}
//check number 
int check_number(int* player_one, int* player_two, int* possible_num)
{
	int check = 0;
	for (int i = 1; i <= 11; i++)
	{
		if (possible_num == player_one[i])
		{
			check = 1;
			return check;
		}
		if (possible_num == player_two[i])
		{
			check = 1;
			return check;
		}
	}
	return check;
}

//adjusts player view based on ammount of cards
void player_view(int* player_one, int* player_two, int* num_cards_p1, int* num_cards_p2, int* current_player)
{
	//player 1 views
	if (current_player == 1)
	{
		if (num_cards_p1 == 2 && num_cards_p2 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\n\n", player_one[1], player_one[2], player_two[2]);

		}
		else if (num_cards_p1 == 3 && num_cards_p2 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3]);
		}
		else if (num_cards_p1 == 2 && num_cards_p2 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\n\t\t\tCard 3: %d\n\n", player_one[1], player_one[2], player_two[2], player_two[3]);
		}
		else if (num_cards_p1 == 3 && num_cards_p2 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3]);
		}
		else if (num_cards_p1 == 4 && num_cards_p2 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\nCard 4: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_one[4]);
		}
		else if (num_cards_p1 == 4 && num_cards_p2 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4]);
		}
		else if (num_cards_p1 == 3 && num_cards_p2 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\n\t\t\tCard 4: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3], player_two[4]);
		}
		else if (num_cards_p1 == 4 && num_cards_p2 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\tCard 4: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_two[4]);
		}
		else if (num_cards_p1 == 5 && num_cards_p2 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\t\nCard 4: %d\t\t\nCard 5: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_one[4], player_one[5]);
		}
		else if (num_cards_p1 == 5 && num_cards_p2 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\t\nCard 5: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_one[5]);
		}
		else if (num_cards_p1 == 5 && num_cards_p2 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\tCard 4: %d\nCard 5: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_two[4], player_one[5]);
		}
		else if (num_cards_p1 == 5 && num_cards_p2 == 5)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: %d\t\tCard 1: ???\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\tCard 4: %d\nCard 5: %d\t\tCard 5: %d\n\n", player_one[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_two[4], player_one[5], player_two[5]);
		}
	}
	else if (current_player == 0)
	{
		//player 2 views
		if (num_cards_p2 == 2 && num_cards_p1 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\n\n", player_two[1], player_one[2], player_two[2]);

		}
		else if (num_cards_p2 == 3 && num_cards_p1 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\n\t\t\tCard 3: %d\n\n", player_two[1], player_one[2], player_two[2], player_two[3]);
		}
		else if (num_cards_p2 == 2 && num_cards_p1 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\n\n", player_two[1], player_one[2], player_two[2], player_one[3]);
		}
		else if (num_cards_p2 == 4 && num_cards_p1 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\n\t\t\tCard 3: %d\n\t\t\tCard 4: %d\n", player_two[1], player_one[2], player_two[2], player_two[3], player_two[4]);
		}
		else if (num_cards_p2 == 3 && num_cards_p1 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\n", player_two[1], player_one[2], player_two[2],player_one[3], player_two[3], player_one[4]);
		}
		else if (num_cards_p2 == 3 && num_cards_p1 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\n\n", player_two[1], player_one[2], player_two[2], player_one[3], player_two[3]);
		}
		else if (num_cards_p2 == 4 && num_cards_p1 == 3)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\n\t\t\tCard 4: %d\n\n", player_two[1], player_one[2], player_two[2], player_one[3], player_two[3], player_two[4]);
		}
		else if (num_cards_p2 == 4 && num_cards_p1 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\tCard 4: %d\n\n", player_two[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_two[4]);
		}
		else if (num_cards_p2 == 5 && num_cards_p1 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\tCard 4: %d\n\t\t\tCard 5: %d\n\n", player_two[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_two[4], player_two[5]);
		}
		else if (num_cards_p2 == 5 && num_cards_p1 == 4)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\nCard 3: %d\t\tCard 3: %d\nCard 4: %d\t\tCard 4: %d\n\t\t\tCard 5: %d\n\n", player_two[1], player_one[2], player_two[2], player_one[3], player_two[3], player_one[4], player_two[4], player_two[5]);
		}
		else if (num_cards_p2 == 5 && num_cards_p1 == 2)
		{
			printf("Player 1 Cards:\t\tPlayer 2 cards:\nCard 1: ???\t\tCard 1: %d\nCard 2: %d\t\tCard 2: %d\n\t\t\tCard 3: %d\n\t\t\tCard 4: %d\n\t\t\tCard 5: %d\n\n", player_two[1], player_one[2], player_two[2], player_two[3], player_two[4], player_two[5]);
		}
	}
}

//my version of a pause bc i couldnt get it to work and didnt want to waist time.
void mini_wait()
{
	for (int i = 0; i < 8000; i++)
	{
		for (int j = 0; j < 100000; j++)
		{

		}
	}
}

//Check win conidiotn 1 = player one 2 = player 2 3 = player 3
int who_winner(int p1_stayed, int p2_stayed, int* p1_cards_drawn, int* p2_cards_drawn, int* card_totalp1, int* card_totalp2)
{
	int p1_card_tot = 0;
	int p2_card_tot = 0;
	int player_one_card = p1_cards_drawn;
	int player_two_card = p2_cards_drawn;
	int total_cards = player_one_card + player_two_card; 
	int left_over_cards = player_one_card - player_two_card; 
	for (int i = 1; i < 11; i++)
	{
		p1_card_tot = p1_card_tot + card_totalp1[i];
		p2_card_tot = p2_card_tot + card_totalp2[i]; 
	}

	if (p1_stayed == 1 && p2_stayed == 1)
	{
		if (card_totalp1 == card_totalp2)
		{
			return 3;//returns 3 signifying a tie
		}
		if (left_over_cards == 1 || left_over_cards == 2 || left_over_cards == 3 || left_over_cards == 4)
		{
			if (p1_card_tot > p2_card_tot)
			{
				return 1; //returns 1 signifying p1 win
			}
			else if (p2_card_tot > p1_card_tot)
			{
				return 2; //returns 2 signifying p2 win
			}
		}
	}
}

//prints trump card name, add num, add bet, defence bet, change goal
void print_name(char* tCardNum[], int* tCardVal)
{
	for (int i = 1; i < 13; i++)
	{
		if (tCardVal[i] > 0)
		{ 
			printf("Trump Card \"%s\": %d\n", tCardNum[tCardVal[i]], tCardVal[i]);
		}
	}
}

//checks if selected trump card is in the array
int check_option(int* option, int* p1_trump_card_arr)
{
	int ret_option = 1, temp_var = option;//set to true by default 

	for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
	{
		if (temp_var == p1_trump_card_arr[i]) 
		{
			ret_option = 0;//set to false
		}
	}
	if (ret_option == 1)
	{
		printf("You dont have this card...\n\n");
	}
	return ret_option;
}
int reset_trump_card(int* option, int* p1_trump_card_arr[])
{

	int  temp_var = option;
	for (int i = 0; i < 15; i++)//traverse through trump card arr to find match for players chosen card
	{
		if (p1_trump_card_arr[i] == temp_var)//if card is found
		{
			printf("\n\nTrumpCARD FOUND AND RESET!!!!\n\n");
			p1_trump_card_arr[i] = 0;//set that spot in arr back to 0 
		}

	}

}

//draw cards 1-6 works fully
int trump_Draw1(int* p1, int* p2, int* num_cards)
{
	int possible_card = 1, check = 0, temp_index = num_cards;
	temp_index++; 
	check = check_number(p1, p2, possible_card);
	if (check == 1)
	{
		printf("Card is not in deck...\n\n");
		temp_index--;
		return temp_index;
	}
	else if (check == 0)
	{
		printf("ITS VIABLE... %d\n\n", possible_card); 
		p1[temp_index] = possible_card;
		return temp_index;
	}
}
int trump_Draw2(int* p1, int* p2, int* num_cards)
{
	int possible_card = 2, check = 0, temp_index = num_cards;
	temp_index++;
	check = check_number(p1, p2, possible_card);
	if (check == 1)
	{
		printf("Card is not in deck...\n\n");
		temp_index--;
		return temp_index;
	}
	else if (check == 0)
	{
		printf("ITS VIABLE... %d\n\n", possible_card);
		p1[temp_index] = possible_card;
		return temp_index;
	}
}
int trump_Draw3(int* p1, int* p2, int* num_cards)
{
	int possible_card = 3, check = 0, temp_index = num_cards;
	temp_index++;
	check = check_number(p1, p2, possible_card);
	if (check == 1)
	{
		printf("Card is not in deck...\n\n");
		temp_index--;
		return temp_index;
	}
	else if (check == 0)
	{
		printf("ITS VIABLE... %d\n\n", possible_card);
		p1[temp_index] = possible_card;
		return temp_index;
	}
}
int trump_Draw4(int* p1, int* p2, int* num_cards)
{
	int possible_card = 4, check = 0, temp_index = num_cards;
	temp_index++;
	check = check_number(p1, p2, possible_card);
	if (check == 1)
	{
		printf("Card is not in deck...\n\n");
		temp_index--;
		return temp_index;
	}
	else if (check == 0)
	{
		printf("ITS VIABLE... %d\n\n", possible_card);
		p1[temp_index] = possible_card;
		return temp_index;
	}
}
int trump_Draw5(int* p1, int* p2, int* num_cards)
{
	int possible_card = 5, check = 0, temp_index = num_cards;
	temp_index++;
	check = check_number(p1, p2, possible_card);
	if (check == 1)
	{
		printf("Card is not in deck...\n\n");
		temp_index--;
		return temp_index;
	}
	else if (check == 0)
	{
		printf("ITS VIABLE... %d\n\n", possible_card);
		p1[temp_index] = possible_card;
		return temp_index;
	}
}
int trump_Draw6(int* p1, int* p2, int* num_cards)
{
	int possible_card = 6, check = 0, temp_index = num_cards;
	temp_index++;
	check = check_number(p1, p2, possible_card);
	if (check == 1)
	{
		printf("Card is not in deck...\n\n");
		temp_index--;
		return temp_index;
	}
	else if (check == 0)
	{
		printf("ITS VIABLE... %d\n\n", possible_card);
		p1[temp_index] = possible_card;
		return temp_index;
	}
}

//increase and decreas trump cards
int trump_Betone(int* p1, int* bet)
{
	int temp_bet = bet;
	temp_bet++;

	return temp_bet;
}
int trump_Bettwo(int* p1, int* bet)
{
	int temp_bet = bet;
	temp_bet++;
	temp_bet++;

	return temp_bet;
}
int trump_Betdecone(int* p1, int* bet)
{
	int temp_bet = bet;
	temp_bet--;

	return temp_bet;
}
int trump_Betdectwo(int* p1, int* bet)
{
	int temp_bet = bet;
	temp_bet--;
	temp_bet--;

	return temp_bet;
}

//change what player goes for
int go_for_17(int go_for)
{
	return 17;
}
int go_for_24(int go_for)
{
	return 24;
}
int go_for_27(int go_for)
{
	return 27;
}