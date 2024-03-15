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
    SDL_Renderer* renderer;
    //The surface contained by the window
    SDL_Surface* surface = NULL;
    struct coord coords;
    

    SDL_Event e;

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &renderer);

    renderer = SDL_CreateRenderer(window,-1, SDL_RENDERER_PRESENTVSYNC);
    

    //Sint32 white = SDL_MapRGBA(surface->format, 255, 255, 255, 255);
    SDL_Rect rect1 = {.x = 0, .y = 0, .w = 10, .h = SCREEN_HEIGHT};

    if (SDL_RenderDrawRect(renderer, &rect1) != 0) {
        SDL_Log("Malen des Rechtecks fehlgeschlagen! SDL_Error: %s\n",SDL_GetError());
    }
    //game loop
    for(;;){
        while(SDL_PollEvent(&e) != 0){
            switch(e.type){
                case SDL_QUIT:
                    exit(0);
                case SDL_KEYDOWN:
                    rect1.x += 1;
            }
        }
    SDL_RenderClear(renderer);
    frameStart = SDL_GetTicks();

    // wie viel zeit vergangen?
    frameTime = SDL_GetTicks() - frameStart;

    //warten bis zum nächsten Frame
    if(frameDelay > frameTime)
    {
        SDL_Delay(frameDelay - frameTime);
    }
    SDL_RenderPresent(renderer);
    SDL_UpdateWindowSurface(window);
    }

    
    
    //Destroy window
    SDL_DestroyWindow(window);

    //Quit SDL subsystems
    SDL_Quit();

    return 0;
}

