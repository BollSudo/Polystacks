
#include "raylib.h"

int main(void)
{
    // Initialize window
    InitWindow(800, 600, "My First Raylib Game");

    // Set FPS
    SetTargetFPS(60);

    // Game loop
    while (!WindowShouldClose())
    {
        // Update
        if (IsKeyDown(KEY_RIGHT))
        {
            // Movement logic goes here
        }

        // Draw
        BeginDrawing();

            ClearBackground(RAYWHITE);

            DrawText(
                "Hello, raylib!",
                280,
                250,
                30,
                DARKGRAY
            );

            DrawText(
                "Press ESC to exit",
                300,
                300,
                20,
                GRAY
            );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
