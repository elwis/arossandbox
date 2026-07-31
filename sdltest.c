#include<stdio.h>
#include<SDL2/SDL.h>

int main(int argc, char* argv[]) {
    printf("Initializing SDL..\n");
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        printf("SDL could not initialize! SDL Error: %s\n", SDL_GetError());
        return 1;
    }
    SDL_Window* window = SDL_CreateWindow(
            "AROS SDL2 Test", //title
            SDL_WINDOWPOS_UNDEFINED,
            SDL_WINDOWPOS_UNDEFINED,
            640,
            480,
            SDL_WINDOW_SHOWN
    );
    if (window == NULL) {
        printf("Window could not be created! SDL Error: %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    printf("Window created!\n");
    SDL_Delay(5000);
    SDL_DestroyWindow(window);
    SDL_Quit();

    printf("SDL2 test done!!\n");
    return 0;
}

