//Using SDL and standard IO
#include "darts.h"



//Function for creating window
void createWindow(int SCREEN_WIDTH, int SCREEN_HEIGHT, SDL_Window** window, SDL_Surface** screenSurface){
    //Initialize SDL
    if( SDL_Init( SDL_INIT_VIDEO ) < 0 )
    {
        printf( "SDL could not initialize! SDL_Error: %s\n", SDL_GetError() );
    }

   else
    {
        //Create window
        *window = SDL_CreateWindow( "Darts", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN );
        if( *window == NULL )
        {
            printf( "Window could not be created! SDL_Error: %s\n", SDL_GetError() );
        }

           /*else
        {
            SDL_UpdateWindowSurface(*window);
            //Get window surface
            *screenSurface = SDL_GetWindowSurface(*window);

            //Fill the surface white
            SDL_FillRect(*screenSurface, NULL, SDL_MapRGB( (*screenSurface)->format, 0xA9, 0xA9, 0xA9) ); //Fenster wird grau gefärbt. Der Hexadezimalcode wurde ergoogelt.
            
            //Update the surface
            


            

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

            if (SDL_BlitScaled(img, NULL, *screenSurface, NULL) != 0) {
                SDL_Log("Bild konnte nicht kopiert werden! SDL_Error Error: %s\n",
                SDL_GetError());
            } 

            SDL_FreeSurface(img);

            SDL_UpdateWindowSurface(*window);
        
            
        }*/
    }
}
//Hilfsfunktion fürs Zielen, lässt ein Rechteck zwischen den Rändern hin und her schweben
//axis: 0 indiziert horizontale bewegung, 1 vertikale Bewegung
//direction: 1 ist bewegung nach rechts bzw. unten, -1 bewegung nach links, bzw. oben
void oscillate(SDL_Rect *rect, int axis, int *direction, int SCREEN_WIDTH, int SCREEN_HEIGHT){
    if(axis == 0){
        switch(*direction){
            case 1:
                if(rect->x >= (SCREEN_WIDTH-rect->w)){
                    *direction = -1;
                    rect->x -= 10;
                }
                else{
                    rect->x += 10;
                    
                }
                break;
            case -1:
                if(rect->x <= 0){
                    *direction = 1;
                    rect->x += 10;
                }
                else{
                    rect->x -= 10;
                }
                break;
        }
    }
    else{
        switch(*direction){
            case 1:
                if(rect->y >= (SCREEN_HEIGHT-rect->h)){
                    *direction = -1;
                    rect->y -= 10; 
                }
                else{
                    rect->y += 10;
                }
            case -1:
                if(rect->y <= rect->h){
                    *direction = 1;
                    rect->y += 10;
                }
                else{
                    rect->y -= 10;
                }
        }
    }
}



