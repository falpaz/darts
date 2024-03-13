#include "darts.h"

enum points {POINTS_NEEDED = 501};

struct player_score {
	int aufnahmen;
	int current_score;
};


struct player_score *new_player(void){
	struct player_score *player;
	player = malloc(sizeof *player);
	if (player == NULL) perror("malloc");

	printf("new Player made\n");

	player -> aufnahmen = 0;
	player -> current_score = POINTS_NEEDED;
	return player;
}

int tell_score(struct player_score *player){ return(player -> current_score); }


int update_score(struct player_score *player, int first_throw, int second_throw, int third_throw){
	if (player -> current_score >= (first_throw + second_throw + third_throw)){
		player -> current_score -= (first_throw + second_throw + third_throw);		
	}

	player -> aufnahmen ++;

	return(player -> current_score);
}
