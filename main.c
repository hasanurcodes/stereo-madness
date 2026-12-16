#include "raylib.h"

#define SCREEN_W 1280
#define SCREEN_H 720
#define GROUND_Y 570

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

        // Background + Floor + Separator
        DrawRectangleGradientV(0, 0, SCREEN_W, SCREEN_H, (Color){12, 68, 185, 255}, (Color){4, 28, 90, 255});
        DrawRectangle(0, GROUND_Y, SCREEN_W, SCREEN_H - GROUND_Y, (Color){6, 32, 105, 255});
        DrawLineEx((Vector2){0, GROUND_Y}, (Vector2){SCREEN_W, GROUND_Y}, 3.0f, WHITE);

        EndDrawing();
    }

    // De-Initialization
    CloseWindow();        // Close window and OpenGL context

    return 0;
}