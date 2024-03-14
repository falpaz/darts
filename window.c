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
            screenSurface = SDL_GetWindowSurface( window );

            //Fill the surface white
            SDL_FillRect( screenSurface, NULL, SDL_MapRGB( screenSurface->format, 0xA9, 0xA9, 0xA9) ); //Fenster wird grau gefärbt. Der Hexadezimalcode wurde ergoogelt.
            
            //Update the surface
            SDL_UpdateWindowSurface( window );

            SDL_Surface *surface = SDL_GetWindowSurface(window); //Von hier an ist viel Code aus der Vorlesung kopiert

            int flags = IMG_INIT_PNG | IMG_INIT_JPG;
            if ((IMG_Init(flags) != flags)) {
                SDL_Log(
                "SDL_Image konnte nicht initialisiert werden! SDL_image Error: %s\n",
                IMG_GetError());
            }

            SDL_Surface *img = IMG_Load("dartboard-23938_960_720.png");
            if (img == NULL) {
                SDL_Log("Bild konnte nicht geladen werden! SDL_image Error: %s\n",
                IMG_GetError());
            }

            if (SDL_BlitScaled(img, NULL, surface, NULL) != 0) {
                SDL_Log("Bild konnte nicht kopiert werden! SDL_Error Error: %s\n",
                SDL_GetError());
            } 

            SDL_FreeSurface(img);

            SDL_UpdateWindowSurface(window);

            //Hack to get window to stay up
            SDL_Event e; bool quit = false; while( quit == false ){ while( SDL_PollEvent( &e ) ){ if( e.type == SDL_QUIT ) quit = true; } }
        }
    }


}


