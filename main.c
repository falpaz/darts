//Using SDL and standard IO
#include "darts.h"

//Screen dimension constants
const int SCREEN_WIDTH = 640;
const int SCREEN_HEIGHT = 480;




int main(void)
{
    const int FPS = 60;
    const int frameDelay = 1000 / FPS;
    Uint32 frameStart;
    int frameTime;

    //The window we'll be rendering to
    SDL_Window* window;

    //The surface contained by the window
    SDL_Surface* surface = NULL;
    struct coord coords;
    

    SDL_Event e;

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface);

    SDL_Renderer* game_renderer = SDL_CreateRenderer(window,-1, SDL_RENDERER_PRESENTVSYNC);

    Sint32 white = SDL_MapRGBA(surface->format, 255, 255, 255, 255);
    SDL_Rect rect1 = {.x = 0, .y = 0, .w = 10, .h = SCREEN_HEIGHT};
    SDL_Rect rect2 = {.x = 0, .y = 0, .w = SCREEN_WIDTH, .h = 2};

    if (SDL_FillRect(surface, &rect1, white) != 0) {
        SDL_Log("Malen des Rechtecks fehlgeschlagen! SDL_Error: %s\n",SDL_GetError());
    }
    //game loop
    while(SDL_PollEvent(&e) != 0){
        
        switch(e.type){
            case SDL_QUIT:
                exit(0);
            case SDL_KEYDOWN:
                rect1.x += 1;
        }
        frameStart = SDL_GetTicks();

        // wie viel zeit vergangen?
        frameTime = SDL_GetTicks() - frameStart;

        //warten bis zum nächsten Frame
        if(frameDelay > frameTime)
        {
            SDL_Delay(frameDelay - frameTime);
        }
        SDL_UpdateWindowSurface(window);
    }

    
    
    //Destroy window
    SDL_DestroyWindow(window);

    //Quit SDL subsystems
    SDL_Quit();

    return 0;
}

