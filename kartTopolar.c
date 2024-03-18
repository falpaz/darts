#include "darts.h"
//Siehe struct in darts.h Datei



struct PolarCoordinates kartToPolar(int x, int y){
	struct PolarCoordinates polarcoords; 
	
	//Abstand zum Ursprung im Kartesischen Koordinatensystem
	polarcoords.distance = sqrt(pow(x,2) + pow(y, 2));	
	
	//Winkel im Polarsystem 
	polarcoords.angle = 360 - atan2f(y, x);
	//In grad umrechnen
	polarcoords.angle = (polarcoords.angle * 180) / M_PI;
			
		
	if(polarcoords.angle < 0) {
		polarcoords.angle += 360;
	}
	

	return polarcoords;
}

int absToRelCoords(struct coord *c){
	
	c -> x -= (SCREEN_WIDTH / 2);
	c -> y -= (SCREEN_HEIGHT / 2);
	c -> y *= -1;

	return 0;
}

