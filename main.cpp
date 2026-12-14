#include<iostream>
#include<string>
#include<raylib.h>
using namespace std;
int main()
{
    InitWindow(900,650,"Pixel Art Gallery Card");
    SetTargetFPS(60);
    //Artwork Information
    string title="CYBER ROBOT";
    string theme="Theme:Futuristic Tecnology";
    //2D Array
    int art[24][24]={0};
    //Grid Setting
    int cellSize=16;
    int startX=78;
    int startY=165;
    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(Color{12,18,35,255});
        DrawRectangleLines(10,10,880,630,SKYBLUE);
        DrawRectangleLines(25,25,850,80,GRAY);
        DrawText(title.c_str(), 45, 35, 32, SKYBLUE);
        DrawText(theme.c_str(), 45, 75, 18, LIGHTGRAY);
        DrawRectangleLines(25,120,490,445,GRAY);
        DrawText("24 x 24 PIXEL ART CANVAS",130,132,20,WHITE);
        for(int i=0;i<24;i++)
        {
            for(int j=0;j<24;j++)
            {
                Color pixelColor;
                switch(art[i][j])
                {
                    case 0:
                    pixelColor=Color{20,30,50,255};
                    break;
                    case 1:
                    pixelColor=BLACK;
                    break;
                    case 2:
                    pixelColor=WHITE;
                    break;
                    case 3:
                    pixelColor=GRAY;
                    break;
                    case 4:
                    pixelColor=LIGHTGRAY;
                    break;
                    case 5:
                    pixelColor=SKYBLUE;
                    break;
                    case 6:
                    pixelColor=BLUE;
                    break;
                    case 7:
                    pixelColor=PURPLE;
                    break;
                    case 8:
                    pixelColor=YELLOW;
                    break;
                    case 9:
                    pixelColor=RED;
                    break;
                    default:
                    pixelColor=BLACK;

                }
                int x= startX+j*cellSize;
                int y= startY+i*cellSize;
                DrawRectangle(x,y,cellSize,cellSize,pixelColor);
                DrawRectangle(x,y,cellSize,cellSize,Color{45,60,80,255});
            }
        }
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