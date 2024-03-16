//Using SDL and standard IO
#include "darts.h"

//Screen dimension constants
const int SCREEN_WIDTH = 640;
const int SCREEN_HEIGHT = 480;




int main(void)
{
    

    //The window we'll be rendering to
    SDL_Window *window;
    SDL_Renderer *renderer;
    //The surface contained by the window
    SDL_Surface* surface = NULL;
    SDL_Texture* texture;
    struct coord coords;
    

    

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface, &renderer, &texture);

    renderer = SDL_CreateRenderer(window,-1, SDL_RENDERER_PRESENTVSYNC);

    
    
    coords = aim(renderer, SCREEN_WIDTH, SCREEN_HEIGHT);
    printf("x: %d, y: %d\n", coords.x, coords.y);

    
    
    //Destroy window
    SDL_DestroyWindow(window);

    //Quit SDL subsystems
    SDL_Quit();

    return 0;
}

