//Using SDL and standard IO
#include "darts.h"

//Screen dimension constants
const int SCREEN_WIDTH = 640;
const int SCREEN_HEIGHT = 480;




int main(void)
{
    //The window we'll be rendering to
    SDL_Window* window = NULL;
    //The surface contained by the window
    SDL_Surface* screenSurface = NULL;

    
    struct coord coords;
    printf("klappt");
    //Game Loop
    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, window, screenSurface);
    SDL_Event e; 
    bool quit = false; 
    while(quit == false){ 
        while(SDL_PollEvent(&e)){ 
            if(e.type == SDL_QUIT){
            quit = true;
            }
            coords = aim(SCREEN_WIDTH, SCREEN_HEIGHT, window, screenSurface);
        } 
    }

    //Destroy window
    SDL_DestroyWindow(window);

    //Quit SDL subsystems
    SDL_Quit();

    return 0;
}

