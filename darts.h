#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdbool.h>
#include "window.c"


//main.c
int main(void);



//window.c
void createWindow(int width, int height, SDL_Window* window, SDL_Surface* screenSurface);


//score.c
struct player_score *new_player(void);
int tell_score(struct player_score *player);
int update_score(struct player_score *player, int first_throw, int second_throw, int third_throw);
struct player_score {
	int aufnahmen;
	int current_score;
};


//gamecontrol.c
int start_game(void);
int players_turn(struct player_score *player, int *first_throw, int *second_throw, int *third_throw);
