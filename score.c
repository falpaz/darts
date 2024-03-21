#include "darts.h"

const int DARTBOARD_SIZE = 220;


	
	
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
	player -> darts = 3;
	return player;
}

int tell_score(struct player_score *player){ return(player -> current_score); }


int update_score(bool *doubleout, struct player_score *player, int first_throw, int second_throw, int third_throw){
	if (player -> current_score > (first_throw + second_throw + third_throw) + 1){ //Der Spieler bekommt die Punkte nur zugeschrieben, wenn er sich nicht überworfen hat.
		player -> current_score -= (first_throw + second_throw + third_throw);		
	}

	if ((player -> current_score == (first_throw + second_throw + third_throw)) && (*doubleout == true)){ //Der Spieler kann das Spiel nur beenden, wenn der letzte Dart im Double ist.
		player -> current_score -= (first_throw + second_throw + third_throw);		
	}

	player -> aufnahmen ++;
	if((first_throw + second_throw + third_throw) >= 100) player -> tons ++; //Hat der Spieler mindestens 100 Punkte geworfen, wird die Statistik dafür aktualisiert.
	if((first_throw + second_throw + third_throw) >= 140) player -> fortytons ++; //Hat der Spieler mindestens 140 Punkte geworfen, wird die Statistik dafür aktualisiert.
	if((first_throw + second_throw + third_throw) >= 180) player -> eightytons ++; //Hat der Spieler 180 Punkte geworfen, wird die Statistik dafür aktualisiert.
	player -> average = ((501 - player -> current_score) / player -> aufnahmen); //Der Average des Spielers wird neu berechnet.

	return(player -> current_score);

}


int coordsToPoints(bool *doubleout, struct PolarCoordinates *c){
	int segmentPoints;
	float angle = c -> angle;
	float distance = c -> distance;
	

	//distance += 0.275 * distance;  // korrektur für ungenauigkeit der Scheibe
	//printf("manipulierte Distance: %lf\n", distance);

	float db = DARTBOARD_SIZE / 25;
	float sb = db +  DARTBOARD_SIZE / 15;
	float little = sb + DARTBOARD_SIZE / 2;
	float triple = little + DARTBOARD_SIZE / 18;
	float big = triple + (DARTBOARD_SIZE / 3)-2; //kleine korrektur
	float d_double = big + (DARTBOARD_SIZE /18)+2; 

	//printf("db: %f	sb: %f	little: %f 	triple: %f 	big: %f	double: %f\n"
		//,db, sb, little, triple, big, d_double);


	if (angle < 9) segmentPoints = 6;
	else if (angle < 27) segmentPoints = 13;
	else if (angle < 45) segmentPoints = 4;
	else if (angle < 63) segmentPoints = 18;
	else if (angle < 81) segmentPoints = 1;
	else if (angle < 99) segmentPoints = 20;
	else if (angle < 117) segmentPoints = 5;
	else if (angle < 135) segmentPoints = 12;
	else if (angle < 153) segmentPoints = 9;
	else if (angle < 171) segmentPoints = 14;
	else if (angle < 189) segmentPoints = 11;  
	else if (angle < 207) segmentPoints = 8; 
	else if (angle < 225) segmentPoints = 16; 
	else if (angle < 243) segmentPoints = 7; 
	else if (angle < 261) segmentPoints = 19;
	else if(angle < 279) segmentPoints = 3;
	else if (angle < 297) segmentPoints = 17;
	else if (angle < 315) segmentPoints = 2; 
	else if (angle < 333) segmentPoints = 15;
	else if(angle < 351) segmentPoints= 10; 
	else segmentPoints = 6;

	if (distance < db) {
		*doubleout = true;
		return 50; }
	else if (distance < sb) {
		*doubleout = false;
		return 25; }
	else if (distance < little) {
		*doubleout = false;
		return(segmentPoints); }
	else if (distance < triple) {
		*doubleout = false;	
		return(segmentPoints * 3); }
	else if (distance < big) {
		*doubleout = false; 
		return(segmentPoints); }
	else if (distance < d_double){
		*doubleout = true;
		return(segmentPoints * 2); } 
	else return 0;


}
