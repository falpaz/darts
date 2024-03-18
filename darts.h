#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <math.h>
#include <string.h>
#include <stdbool.h>
#include <SDL_error.h>
#include <SDL_image.h>
#include <SDL_render.h>
#include <SDL_video.h>
#include <unistd.h>



//main.c
int main(void);
enum screen {SCREEN_WIDTH = 640, SCREEN_HEIGHT = 480};


//window.c
struct coord{
	int x;
	int y;
};


void createWindow(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window** window, SDL_Surface** screenSurface, SDL_Renderer** renderer, SDL_Texture** texture);
struct coord aim(SDL_Renderer *renderer, SDL_Texture *img, int SCREEN_WIDTH, int SCREEN_HEIGHT);
void oscillate(SDL_Rect *rect, int axis, int *direction, int SCREEN_WIDTH, int SCREEN_HEIGHT);
void delay(void);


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

int coordsToPoints(struct PolarCoordinates *c);
enum dartboard {DARTBOARD_SIZE = 150}; //der Radius der Dartscheibe


//gamecontrol.c
int start_game(void);
int players_turn(struct player_score *player, int *first_throw, int *second_throw, int *third_throw);

//kartToPolar 
struct PolarCoordinates kartToPolar(float x, float y);
//Struct für die kartTopolar Funktion
struct PolarCoordinates{
	float angle; 
	float distance;
 
};
int absToRelCoords(struct coord *c);
