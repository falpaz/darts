//Using SDL and standard IO
#include "darts.h"

//Screen dimension constants
const int SCREEN_WIDTH = 640;
const int SCREEN_HEIGHT = 480;




int main(void)
{
    printf("Klappt\n");
    //The window we'll be rendering to
    SDL_Window* window;
    //The surface contained by the window
    SDL_Surface* surface = NULL;
    struct coord coords;
    

    SDL_Event e;

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface);
    Sint32 white = SDL_MapRGBA(surface->format, 255, 255, 255, 255);
    SDL_Rect rect1 = {.x = 0, .y = 0, .w = 10, .h = SCREEN_HEIGHT};
    SDL_Rect rect2 = {.x = 0, .y = 0, .w = SCREEN_WIDTH, .h = 2};

    if (SDL_FillRect(surface, &rect1, white) != 0) {
        SDL_Log("Malen des Rechtecks fehlgeschlagen! SDL_Error: %s\n",SDL_GetError());
    }
    
    bool quit = false;
    while(quit == false){
        SDL_UpdateWindowSurface(window);
        SDL_PollEvent(&e);
        switch(e.type){
            case SDL_QUIT:
                quit = true;
            case SDL_KEYDOWN:
                quit = true;
        }
        rect1.x += 1;
    }
    
    
    //Destroy window
    SDL_DestroyWindow(window);

    //Quit SDL subsystems
    SDL_Quit();

    return 0;
}

