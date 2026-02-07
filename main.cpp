#include <iostream>
#include <raylib.h>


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

class TEST
{
    public:
    Vector2 position;
    Texture2D texture;

    TEST()
    {
        
        Image image = LoadImage ("Graphics/test.png");
        texture = LoadTextureFromImage(image);
        UnloadImage(image);
    }

    ~TEST()
    {
        UnloadTexture(texture);
    }

    void Draw()
        {
            DrawTexture(texture, position.x*CellSize, position.y*CellSize, WHITE);
        }
};


int test() // not showing new screen 
{
 
    
    
    while (WindowShouldClose() == false){


        BeginDrawing();
            ClearBackground(BLACK);
            DrawText(TextFormat("Test Success!"), 500, 400, 50, WHITE);

            EndDrawing();
    }

    CloseWindow();
    return 0;

} 

int main () {

    const int SCREEN_WIDTH = 1920;
    const int SCREEN_HEIGHT = 1080;
    string input;
    

    cout << "Hello World" << endl;

    SetConfigFlags(FLAG_FULLSCREEN_MODE);
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "My first RAYLIB program!");
    SetTargetFPS(60);

    InitAudioDevice();

    Music music = LoadMusicStream("resources/titlecard.mp3");
    PlayMusicStream(music);

    Castle castle = Castle();

    while (WindowShouldClose() == false){
   
        UpdateMusicStream(music);
        BeginDrawing();
            ClearBackground(green);
            castle.Draw();
            DrawText(TextFormat("Press X to Start"), 200, 160, 40, BLACK);
           if(IsKeyDown(KEY_X)) test();
           

        EndDrawing();
    }
    UnloadMusicStream(music);

    CloseAudioDevice();

    CloseWindow();
}