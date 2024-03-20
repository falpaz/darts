//Using SDL and standard IO
#include "darts.h"


TTF_Font *font;

int main(void)
{
    
    //The window we'll be rendering to
    SDL_Window *window;
    SDL_Renderer *renderer;
    //The surface contained by the window
    SDL_Surface* surface;
    SDL_Texture* texture;
 //   struct coord coords;
 

    createWindow(SCREEN_WIDTH, SCREEN_HEIGHT, &window, &surface, &renderer, &texture);
	startScreen(window, renderer);

    
  

    start_game(renderer, texture);
    TTF_CloseFont(font);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}


