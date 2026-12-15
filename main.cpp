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

// Color Names
string colorNames[10] = {
    "Dark Navy",
    "Black",
    "White",
    "Grey",
    "Light Grey",
    "Neon Cyan",
    "Blue",
    "Purple",
    "Yellow",
    "Red"
};

// Color Values
Color colors[10] = {
    Color{20,30,50,255},
    BLACK,
    WHITE,
    GRAY,
    LIGHTGRAY,
    SKYBLUE,
    BLUE,
    PURPLE,
    YELLOW,
    RED
};

    // CYBER ROBOT DESIGN

// Robot Antenna
for(int j = 11; j <= 12; j++)
{
  art[1][j] = 8;
  art[2][j] = 8;
}
// Robot Head Outer Border
for(int i = 3; i <= 8; i++)
{
    for(int j = 7; j <= 16; j++)
    {
     art[i][j] = 1;
    }
}
// Robot Head Inner Area
for(int i = 4; i <= 7; i++)
{
    for(int j = 8; j <= 15; j++)
    {
      art[i][j] = 3;
    }
}

// Robot Eyes
art[5][9] = 5;
art[5][10] = 5;
art[5][13] = 5;
art[5][14] = 5;

// Robot Mouth
for(int j = 10; j <= 13; j++)
{
    art[7][j] = 6;
}
// Robot Neck
for(int i = 9; i <= 10; i++)
{
    for(int j = 10; j <= 13; j++)
    {
       art[i][j] = 4;
    }
}
// Robot Body Border
for(int i = 11; i <= 17; i++)
{
    for(int j = 6; j <= 17; j++)
    {
       art[i][j] = 1;
    }
}
// Robot Body
for(int i = 12; i <= 16; i++)
{
    for(int j = 7; j <= 16; j++)
    {        art[i][j] = 3;
    }
}

// Robot Chest Design
for(int i = 13; i <= 14; i++)
{
    for(int j = 9; j <= 14; j++)
    {
    art[i][j] = 6;
    }
}

// Chest Light
art[13][11] = 8;
art[13][12] = 8;

// Robot Arms
for(int i = 11; i <= 15; i++)
{
    for(int j = 2; j <= 5; j++)
    {
        art[i][j] = 1;
        art[i][23-j] = 1;
    }
}

// Arm Inner Parts
for(int i = 12; i <= 14; i++)
{
    for(int j = 3; j <= 4; j++)
    {
        art[i][j] = 4;
        art[i][23-j] = 4;
    }
}

// Robot Legs
for(int i = 18; i <= 21; i++)
{
    for(int j = 7; j <= 10; j++)
    {
        art[i][j] = 1;
        art[i][23-j] = 1;
    }
}

// Leg Inner Parts
for(int i = 19; i <= 20; i++)
{
    for(int j = 8; j <= 9; j++)
    {
        art[i][j] = 3;
        art[i][23-j] = 3;
    }
}

// Robot Feet
for(int j = 6; j <= 10; j++)
{
    art[22][j] = 6;
}

for(int j = 13; j <= 17; j++)
{
    art[22][j] = 6;
}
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
                DrawRectangleLines(x,y,cellSize,cellSize,Color{45,60,80,255});
            }
        }
        DrawRectangleLines(530,120,345,445,GRAY);
        DrawText("COLOR LEGEND",600,135,24,SKYBLUE);
        DrawLine(545,170,860,170,GRAY);

// Display Color Legend

for(int k = 0; k < 10; k++)
{
    int legendY = 183 + k * 25;
    DrawRectangle(550, legendY, 18, 18, colors[k]);
    DrawRectangleLines(550, legendY, 18, 18, WHITE);
    DrawText(colorNames[k].c_str(),
             580, legendY, 16, WHITE);
}

// Automatic Pixel Counting

int pixelCount[10] = {0};

for(int i = 0; i < 24; i++)
{
    for(int j = 0; j < 24; j++)
    {
        int value = art[i][j];

        if(value >= 0 && value < 10)
        {
            pixelCount[value]++;
        }
    }
}

int artworkPixels = 0;
int colorsUsed = 0;

for(int k = 1; k < 10; k++)
{
    artworkPixels = artworkPixels + pixelCount[k];

    if(pixelCount[k] > 0)
    {
        colorsUsed++;
    }
}

// Display Statistics

DrawText("PROJECT STATISTICS",
         550, 455, 18, SKYBLUE);

DrawText(TextFormat("Total Cells: %d", 576),
         550, 480, 16, WHITE);

DrawText(TextFormat("Artwork Pixels: %d",
         artworkPixels),
         550, 503, 16, WHITE);

DrawText(TextFormat("Colors Used: %d",
         colorsUsed),
         550, 526, 16, WHITE);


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