//Using SDL and standard IO
#include "darts.h"




int main(void)
{
    
    //The window we'll be rendering to
    SDL_Window *window;
    SDL_Renderer *renderer;
    //The surface contained by the window
    SDL_Surface* surface;
    SDL_Texture* texture;
 //   struct coord coords;
 

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface, &renderer, &texture);
	

    
  

    start_game(renderer, texture);
    
    /*coords = aim(renderer, texture, SCREEN_WIDTH, SCREEN_HEIGHT);
    printf("Absolute Koordinaten: %d %d\n", coords.x, coords.y);
    absToRelCoords(&coords);
    printf("Relativ zum Bullseye: %d %d\n", coords.x, coords.y);
    struct PolarCoordinates pols = kartToPolar(coords.x, coords.y);
    printf("Polar %f %f\n", pols.angle, pols.distance);
    
    int points = coordsToPoints(&pols);
    printf("%d\n", points);
    //Quit SDL subsystems
    for(;;){
        SDL_PollEvent(&event);
        if(event.type == SDL_QUIT){
            break;
        }
        delay();
    }
*/

    return 0;
}

