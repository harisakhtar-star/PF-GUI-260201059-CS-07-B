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
        ClearBackground(Color{12,18,35,255});
        DrawRectangleLines(10,10,880,630,SKYBLUE);
        DrawRectangleLines(25,25,850,80,GRAY);
        DrawText("CYBER ROBOT",45,35,32,SKYBLUE);
        DrawText("Theme:Futuristic Tecnology",45,75,18,LIGHTGRAY);
        DrawRectangleLines(25,120,490,445,GRAY);
        DrawText("24 x 24 PIXEL ART CANVAS",130,132,20,WHITE);
        DrawRectangleLines(530,120,345,445,GRAY);
        DrawText("COLOR LEGEND",600,135,24,SKYBLUE);
        DrawLine(545,170,860,170,GRAY);
        DrawRectangleLines(25,580,850,45,GRAY);
        DrawText("Muhammad Haris Akhtar",40,594,18,WHITE);
        DrawText("Reg No:260201059",220,594,18,WHITE);
        DrawText("Section: CS-07-B",470,594,18,WHITE);
        DrawText("Card #01",760,594,18,SKYBLUE);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}