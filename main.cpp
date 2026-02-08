#include <iostream>
#include <raylib.h>
#include <deque>


Color green {173, 204, 96, 255};
Color darkgreen {43, 51, 24, 255};


using namespace std;

int CellSize = 30;
int CellCount = 25;


class Castle
{
    public:
    Vector2 position;
    Texture2D texture;

    Castle()
    {
        Image image = LoadImage ("Graphics/Castle.png");
        texture = LoadTextureFromImage(image);
        UnloadImage(image);
    }

    ~Castle()
    {
        UnloadTexture(texture);
    }

    void Draw()
        {
            DrawTexture(texture, position.x*CellSize, position.y*CellSize, WHITE);
        }
};



int main () {

    const int SCREEN_WIDTH = 1920;
    const int SCREEN_HEIGHT = 1080;
    

    string input;
    Vector2 dudeposition {(float)SCREEN_WIDTH/2, (float) SCREEN_HEIGHT/2};

    SetConfigFlags(FLAG_FULLSCREEN_MODE);
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "My first RAYLIB program!");
    SetTargetFPS(60);

    InitAudioDevice();

    Music music = LoadMusicStream("resources/titlecard.mp3");
    PlayMusicStream(music);

    Castle castle = Castle();
   

    while (WindowShouldClose() == false){
   
            if(IsKeyDown(KEY_RIGHT)) dudeposition.x +=2.0;
            if(IsKeyDown(KEY_LEFT)) dudeposition.x -=2.0;
            if(IsKeyDown(KEY_UP)) dudeposition.y -=2.0;
            if(IsKeyDown(KEY_DOWN)) dudeposition.y +=2.0;

        UpdateMusicStream(music);
        BeginDrawing();
        castle.Draw();
        DrawRectangle(dudeposition.x, dudeposition.y, 40, 40, BLACK);
   
    
        EndDrawing();
    }
    UnloadMusicStream(music);

    CloseAudioDevice();

    CloseWindow();
}

