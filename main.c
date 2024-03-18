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
    struct coord coords;
 

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface, &renderer, &texture);
	

    
    SDL_Event event;
    
    coords = aim(renderer, texture, SCREEN_WIDTH, SCREEN_HEIGHT);
    printf("x: %d, y: %d\n", coords.x, coords.y);
    for(;;){
        SDL_PollEvent(&event);
    }
    
    
    //Destroy window
    SDL_DestroyWindow(window);
	
	printf("window destroyed\n");   

    //Quit SDL subsystems
    SDL_Quit();


    return 0;
}

