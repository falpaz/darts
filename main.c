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
    SDL_Window *window;
    SDL_Renderer *renderer;
    //The surface contained by the window
    SDL_Surface* surface = NULL;
    struct coord coords;
    

    SDL_Event e;

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface);

    renderer = SDL_CreateRenderer(window,-1, SDL_RENDERER_PRESENTVSYNC);

    
    SDL_Rect rect1 = {.x = 0, .y = 0, .w = 2, .h = SCREEN_HEIGHT};
    int direction = 1;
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
        frameStart = SDL_GetTicks();

        // wie viel zeit vergangen?
        frameTime = SDL_GetTicks() - frameStart;

        //warten bis zum nächsten Frame
        if(frameDelay > frameTime)
        {
            SDL_Delay(frameDelay - frameTime);
        }
        oscillate(&rect1, 0, &direction, SCREEN_WIDTH, SCREEN_HEIGHT);
        printf("%d\n", rect1.x);
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 0);
        SDL_RenderClear(renderer);

        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderFillRect(renderer, &rect1);
        SDL_RenderPresent(renderer);
    }

    
    
    //Destroy window
    SDL_DestroyWindow(window);

    //Quit SDL subsystems
    SDL_Quit();

    return 0;
}

