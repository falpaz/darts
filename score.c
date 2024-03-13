#include "darts.h"

enum points {POINTS_NEEDED = 501};

struct player_score {
	int arrow_count;
	int current_score;
}


struct player_score *new_player(){
	struct player_score *player;
	player = malloc(sizeof *player);
	if (player == NULL) perror("malloc");

	printf("new Player made\n");

	player -> arrow_count = 0;
	player -> current_score = POINTS_NEEDED;
	
}

