#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <math.h>
#include <string.h>
#include <stdbool.h>
<<<<<<< HEAD
#include <SDL_error.h>
#include <SDL_image.h>
#include <SDL_render.h>
#include <SDL_video.h>
=======
#include <unistd.h>
>>>>>>> f70963e4e13de7d7136d4b7b6397067de9d902d5

//main.c
int main(void);



//window.c
struct coord{
	int x;
	int y;
};
void createWindow(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window* window, SDL_Surface* screenSurface);
<<<<<<< HEAD
struct coord aim(SDL_Window* window);

=======
struct coord aim(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window* window, SDL_Surface* screenSurface, SDL_Event* event);
>>>>>>> f70963e4e13de7d7136d4b7b6397067de9d902d5

//score.c
struct player_score *new_player(void);
int tell_score(struct player_score *player);
int update_score(struct player_score *player, int first_throw, int second_throw, int third_throw);
struct player_score {
	int aufnahmen;
	int current_score;
	float average;
	int tons;
	int fortytons;
	int eightytons;
};
int coordsToPolar(struct PolarCoordinates *c);
enum dartboard {DARTBOARD_SIZE = 150}; //der Radius der Dartscheibe


//gamecontrol.c
int start_game(void);
int players_turn(struct player_score *player, int *first_throw, int *second_throw, int *third_throw);


//Struct für die kartTopolar Funktion
struct PolarCoordinates{
	float angle; 
	float distance; 
};
