#include<iostream>
#include<string>
#include<raylib.h>
using namespace std;
int main()
{
    InitWindow(900,650,"Pixel Art Gallery Card");
    SetTargetFPS(60);
    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(DARKBLUE);
        DrawText("PIXEL ART GALLERY",250,50,35,WHITE);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}