//Using SDL and standard IO
#include "darts.h"


void createWindow(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window* window, SDL_Surface* screenSurface);

//Function for creating window
void createWindow(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window* window, SDL_Surface* screenSurface){
    //Initialize SDL
    if( SDL_Init( SDL_INIT_VIDEO ) < 0 )
    {
        printf( "SDL could not initialize! SDL_Error: %s\n", SDL_GetError() );
    }

   else
    {
        //Create window
        window = SDL_CreateWindow( "Darts", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN );
        if( window == NULL )
        {
            printf( "Window could not be created! SDL_Error: %s\n", SDL_GetError() );
        }

           else
        {
            //Get window surface
            screenSurface = SDL_GetWindowSurface(window);

            //Fill the surface white
            SDL_FillRect( screenSurface, NULL, SDL_MapRGB( screenSurface->format, 0x00, 0x00, 0x00) );
            
            //Update the surface
            SDL_UpdateWindowSurface(window);

            //Game Loop
            SDL_Event e; 
            bool quit = false; 
            while(quit == false){ 
                while(SDL_PollEvent(&e)){ 
                    struct coord coords;
                    Sint32 white = SDL_MapRGBA(screenSurface->format, 255, 255, 255, 255);
                    SDL_Rect rect1 = {.x = 0, .y = 0, .w = 10, .h = SCREEN_HEIGHT};
                    SDL_Rect rect2 = {.x = 0, .y = 0, .w = SCREEN_WIDTH, .h = 2};

                    if (SDL_FillRect(screenSurface, &rect1, white) != 0) {
                        SDL_Log("Malen des Rechtecks fehlgeschlagen! SDL_Error: %s\n",SDL_GetError());
                    }
                    switch(e.type){
                        case SDL_QUIT:
                            quit = true;
                            break;
                        case SDL_KEYDOWN:
                            coords.x = rect1.x + 5;
                            break;
                        default:
                            sleep(1);
                    }
                } 
            }
        }
    }
}

/*struct coord aim(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window* window, SDL_Surface* surface, SDL_Event* event){
    struct coord coords;
    
    

    Sint32 white = SDL_MapRGBA(surface->format, 255, 255, 255, 255);
    SDL_Rect rect1 = {.x = 0, .y = 0, .w = 10, .h = SCREEN_HEIGHT};
    SDL_Rect rect2 = {.x = 0, .y = 0, .w = SCREEN_WIDTH, .h = 2};

    if (SDL_FillRect(surface, &rect1, white) != 0) {
        SDL_Log("Malen des Rechtecks fehlgeschlagen! SDL_Error: %s\n",SDL_GetError());
    }
    //Bar oszilliert von Links nach rechts, um x-koordinate zu ermitteln
    while(SDL_PollEvent(&event)){
        switch(event->type){
            case SDL_KEYDOWN:
                coords.x = rect1.x + 5;
                break;
            default:
                //rect1.x += 1;
                sleep(1);
        }
    }
    return coords;
}*/

