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

int test() // not showing new screen and NOT CLOSING when instructed. be careful on testing
{
 
    TEST test = TEST();
    while (WindowShouldClose() == false){
        BeginDrawing();
            test.Draw();
            DrawText(TextFormat("Test Success!"), 500, 400, 50, WHITE);

            EndDrawing();
    }
};

int main () {

    const int SCREEN_WIDTH = 1920;
    const int SCREEN_HEIGHT = 1080;
    string input;
    

    cout << "Hello World" << endl;

    SetConfigFlags(FLAG_FULLSCREEN_MODE);
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "My first RAYLIB program!");
    SetTargetFPS(60);

    Castle castle = Castle();

    while (WindowShouldClose() == false){
   
        
        BeginDrawing();
            ClearBackground(green);
            castle.Draw();
            DrawText(TextFormat("Press X to Start"), 200, 160, 40, BLACK);
           if(IsKeyDown(KEY_X)) test();
           

        EndDrawing();
    }

    CloseWindow();
}