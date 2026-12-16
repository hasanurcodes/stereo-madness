#include "raylib.h"

#define SCREEN_W 1280
#define SCREEN_H 720

int main() {
    // Initialization
    InitWindow(SCREEN_W, SCREEN_H, "stereo madness");
    SetTargetFPS(60);

    // Main game loop
    while (!WindowShouldClose())    // Detect window close button or ESC key
    {
        // Update
        //----------------------------------------------------------------------------------
        // TODO: Update your variables here
        //----------------------------------------------------------------------------------

        // Draw
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Congrats! You created your first window!", SCREEN_W/3, SCREEN_H/2 - 10, 20, LIGHTGRAY);

        EndDrawing();
    }

    // De-Initialization
    CloseWindow();        // Close window and OpenGL context

    return 0;
}