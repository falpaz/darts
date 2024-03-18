#include "darts.h"
//Siehe struct in darts.h Datei



struct PolarCoordinates kartToPolar(flaot x, flaot y){
	struct PolarCoordinates polarcoords; 
	
	//Abstand zum Ursprung im Kartesischen Koordinatensystem
	polarcoords.distance = sqrt(pow(x,2) + pow(y, 2));	
	
	//Winkel im Polarsystem 
	polarcoords.angle = atan2(y, x);
	//In grad umrechnen
	polarcoords.angle = (polarCoords.angle * 180) / M_PI;
			
		
	if(polacoords.angle < 0) {
	polarcoords.angle < 0 += 360
	}
	
	printf("Polar: (Winkel %.2f Grad, Entfernung %.2f)\n", polarCoords.angle,\n 
        polarCoords.distance);
	return polarcoords;
}

int absToRelCoords(struct coord *c){
	
	c -> x -= (SCREEN_WIDTH / 2);
	c -> y -= (SCREEN_HEIGHT / 2);

	return 0;
}

