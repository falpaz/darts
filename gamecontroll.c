#include "darts.h"

int start_game(SDL_Renderer *renderer, SDL_Texture *texture){

	SDL_Event event;
  

	struct player_score *player1 = new_player(); 
	struct player_score *player2 = new_player();

	while ((player1 -> current_score != 0) && (player2 -> current_score != 0)){
		int first_throw = 0, second_throw = 0, third_throw = 0;
		players_turn(player1, &first_throw, &second_throw, &third_throw, renderer, texture);

		printf("Player 1\n	score: %d\naufnahmen: %d\n",
		player1 -> current_score, player1 -> aufnahmen);

		players_turn(player2, &first_throw, &second_throw, &third_throw, renderer, texture);
		}

		printf("Player 1\n      score: %d\naufnahmen: %d\n",
                player1 -> current_score, player1 -> aufnahmen);
	
     
		for(;;){
	           SDL_PollEvent(&event);
        	    if(event.type == SDL_QUIT){
                	break;
           		 }
           		 delay();
        	}
	return 0;
}

int players_turn(struct player_score *player, int *first_throw, int *second_throw, int *third_throw, SDL_Renderer *renderer, SDL_Texture *texture){
	throw(player, first_throw, renderer, texture); //muss noch implementiert werden
	if (current -> score > *first_throw){
		throw(player, second_throw, renderer, texture);
	} else if (player -> current_score == first_throw){
		return(update_score(player, first_throw, 0, 0));
	} else {
		return(tell_score(player));
	}


	if (player -> current_score > *first_throw + *second_throw){
		throw(player, third_throw, renderer texture);
	} else if (player -> current_score == first_throw + second_throw){
		return(update_score(player, first_throw, second_throw, 0));
	} else return(tell_score(player));


	if (player -> current_score >= *first_throw + *second_throw + *third_throw){
		return(update_score(player, first_throw, second_throw, third_throw));
	} else return(tell_score(player));

}

int throw(struct player_score *player, SDL_Renderer *renderer, SDL_Texture *texture){

	struct coord coords  = aim(renderer, texture, SCREEN_WIDTH, SCREEN_HEIGHT);
        printf("Absolute Koordinaten: %d %d\n", coords.x, coords.y);
        absToRelCoords(&coords);
        printf("Relativ zum Bullseye: %d %d\n", coords.x, coords.y);
        struct PolarCoordinates pols = kartToPolar(coords.x, coords.y);
        printf("Polar %f %f\n", pols.angle, pols.distance);
    
        int points = coordsToPoints(&pols);
        printf("%d\n", points);

	SDL_Delay(2000);

	return points;
}
