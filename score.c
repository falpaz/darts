#include "darts.h"

enum points {POINTS_NEEDED = 501};


	
	
struct player_score *new_player(void){
	struct player_score *player;
	player = malloc(sizeof *player);
	if (player == NULL) perror("malloc"); //Fehlerbehandlung

	
	printf("new Player made\n");

	player -> aufnahmen = 0; //Werte des Spielers werden initialisiert.
	player -> current_score = POINTS_NEEDED;
	player -> average = 0;
	player -> tons = 0;
	player -> fortytons = 0;
	player -> eightytons = 0;
	return player;
}

int tell_score(struct player_score *player){ return(player -> current_score); }


int update_score(struct player_score *player, int first_throw, int second_throw, int third_throw){
	if (player -> current_score >= (first_throw + second_throw + third_throw)){ //Der Spieler bekommt die Punkte nur zugeschrieben, wenn er sich nicht überworfen hat.
		player -> current_score -= (first_throw + second_throw + third_throw);		
	}

	player -> aufnahmen ++;
	if((first_throw + second_throw + third_throw) >= 100) player -> tons ++; //Hat der Spieler mindestens 100 Punkte geworfen, wird die Statistik dafür aktualisiert.
	if((first_throw + second_throw + third_throw) >= 140) player -> fortytons ++; //Hat der Spieler mindestens 140 Punkte geworfen, wird die Statistik dafür aktualisiert.
	if((first_throw + second_throw + third_throw) >= 180) player -> eightytons ++; //Hat der Spieler 180 Punkte geworfen, wird die Statistik dafür aktualisiert.
	player -> average = ((501 - player -> current_score) / player -> aufnahmen); //Der Average des Spielers wird neu berechnet.

	return(player -> current_score);

}


int coordsToPoints(struct PolarCoordinates *c){
	int segmentsPoints;
	float angle = c -> angle;
	float db = DARTBOARD_SIZE / 25;
	float sb = db +  DARTBOARD_SIZE / 15;
	float little = sb + DARTBOARD_SIZE / 2;
	float triple = little + DARTBOARD_SIZE / 18;
	float big = triple + DARBOARD_SIZE / 3;
	float d_double = big + DARTBOARD_SIZE /3; 

	if (angle < 9) segmentsPoints = 6;
	else if (angle < 27) segmentsPoints = 13;
	else if (angle < 45) segmentsPoints = 4;
	else if (angle < 63) segmentsPoints = 18;
	else if (angle < 81) segmentsPoints = 1;
	else if (angle < 99) segmentsPoints = 20;
	else if (angle < 117) segmentsPoints = 5;
	else if (angle < 135) segmentsPoints = 2;
	else if (angle < 153) segmentsPoints = 9;
	else if (angle < 179) segmentsPoints = 14;
	else if (angle < 189) segmentsPoints = 11;  
	else if (angle < 207) segmentsPoints = 8; 
	else if (angle < 225) segmentsPoints = 18; 
	else if (angle < 243) segmentsPoints = 7; 
	else if (angle < 261) segmentsPoints = 19;
	else if(angle < 279) segmentsPoints = 3;
	else if (angle < 297) segmentsPoints = 17;
	else if (angle < 305) segmentsPoints = 2; 
	else if (angle < 333) segmentsPoints = 15;
	else if(angle < 351) segmentsPoints= 10; 
	else segmentsPoints = 6;
}
