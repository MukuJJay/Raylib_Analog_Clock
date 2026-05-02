#include "raylib.h"
#include "AnalogClock.hpp"

int main(){

    Color DISCORD_GREY = {66, 69, 73, 255};

    InitWindow(600, 600, "Analog Clock");
    SetTargetFPS(15);

    AnalogClock clock(250, {300, 300});

    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(DISCORD_GREY);

        clock.UpdateTime();
        clock.Draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
