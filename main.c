#include "raylib.h"
#include <stdbool.h>
#include <math.h>

#define SCREEN_W 1280
#define SCREEN_H 720
#define GROUND_Y 570
#define PLAYER_SIZE 38
#define CUBE_GRAVITY 2800
#define CUBE_JUMP_V -800
#define PLAYER_SPEED 400
#define LEVEL_END_X 800

typedef struct
{
    int x, y, vy;
    bool on_ground;
} Player;

int main()
{
    // Initialization
    InitWindow(SCREEN_W, SCREEN_H, "stereo madness");
    SetTargetFPS(60);

    Player player;
    player.x = 210;
    player.y = GROUND_Y - PLAYER_SIZE;
    player.on_ground = true;

    // Main game loop
    while (!WindowShouldClose())    // Detect window close button or ESC key
    {
        // Update
        //----------------------------------------------------------------------------------
        // TODO: Update your variables here
        //----------------------------------------------------------------------------------

        float dt = fminf(0.033f, GetFrameTime());
        bool j = IsKeyDown(KEY_SPACE) || IsMouseButtonDown(MOUSE_BUTTON_LEFT);

        player.x += PLAYER_SPEED * dt;

        if (j && player.on_ground)
        {
            player.vy = CUBE_JUMP_V;
            player.on_ground = false;
        }
        player.vy += CUBE_GRAVITY * dt;
        player.y += player.vy * dt;
        player.on_ground = false;

        if (player.y + PLAYER_SIZE >= GROUND_Y)
        {
            player.y = GROUND_Y - PLAYER_SIZE;
            player.vy = 0;
            player.on_ground = true;
        }

        if (player.x >= LEVEL_END_X)
        {
            player.x = 0;
        }

        // Draw
        BeginDrawing();

        // Background
        DrawRectangleGradientV(0, 0, SCREEN_W, SCREEN_H, (Color){12, 68, 185, 255}, (Color){4, 28, 90, 255});
        
        // camera?
        int cam_x = player.x - 210;
        DrawLineEx((Vector2){LEVEL_END_X - cam_x, 0}, (Vector2){LEVEL_END_X - cam_x, GROUND_Y}, 4.0f, GREEN);

        // player
        DrawRectangle(player.x - cam_x, player.y, PLAYER_SIZE, PLAYER_SIZE, (Color){57, 255, 20, 255});
        // Floor + Separator
        DrawRectangle(0, GROUND_Y, SCREEN_W, SCREEN_H - GROUND_Y, (Color){6, 32, 105, 255});
        DrawLineEx((Vector2){0, GROUND_Y}, (Vector2){SCREEN_W, GROUND_Y}, 3.0f, WHITE);

        EndDrawing();
    }

    // De-Initialization
    CloseWindow();        // Close window and OpenGL context

    return 0;
}