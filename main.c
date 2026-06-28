#include "raylib.h"

int main(void)
{
    InitWindow(0, 0, "Breathe");
    ToggleFullscreen();
    SetTargetFPS(60);

    float timer = 0.0f;
    int state = 0;
    float radius = 60.0f;

    while (!WindowShouldClose())
    {
        timer += GetFrameTime();
        if (timer >= 4.0f) {
            timer = 0.0f;
            state = (state + 1) % 4;
        }

        float progress = timer / 4.0f;

        if (state == 0) radius = 60.0f + 120.0f * progress;
        else if (state == 1) radius = 180.0f;
        else if (state == 2) radius = 180.0f - 120.0f * progress;
        else if (state == 3) radius = 60.0f;

        Vector2 center = { (float)GetScreenWidth() / 2, (float)GetScreenHeight() / 2 };

        BeginDrawing();
            ClearBackground((Color){ 20, 20, 20, 255 });
            DrawCircleV(center, radius, (Color){ 255, 255, 255, 40 });
            DrawCircleSectorLines(center, 200.0f, -90.0f, -90.0f + (progress * 360.0f), 64, (Color){ 255, 255, 255, 100 });
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
