#include "darts.h"

int start_game(void){

	struct player_score *player1 = new_Player(void);
	struct player_score *player2 = new_Player(void);

	while ((player1 -> current_score != 0) && (player2 -> current_score != 0)){
		int first_throw, second_throw, third_throw;
		players_turn(player1, &first_throw, &second_throw, &third_throw);
		players_turn(player2, &first_throw, &second_throw, &third_throw);
	}

	return 0;
}

int players_turn(struct player_score *player, int *first_throw, int *second_throw, int *third_throw){
	throw(player, first_throw); //muss noch implementiert werden
	if (current -> score > *first_throw){
		throw(player, second_throw);
	} else if (player -> current_score == first_throw){
		return(update_score(player, first_throw, 0, 0));
	} else {
		return(tell_score(player));
	}


	if (player -> current_score > *first_throw + *second_throw){
		throw(player, second_throw);
	} else if (player -> current_score == first_throw + second_throw){
		return(update_score(player, first_throw, second_throw, 0));
	} else return(tell_score(player));


	if (player -> current_score >= *first_throw + *second_throw + *third_throw){
		return(update_score(player, first_throw, second_throw, third_throw));
	} else return(tell_score(player));

}
