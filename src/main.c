#include "raylib.h"
#include "stdlib.h"
#define NUM_FRAMES_PER_LINE  1
#define NUM_LINES    3
#define ENEMIES  4

typedef struct Enemy {
	Vector3 enemyStartPos;
	Vector3 enemyBoxPos;
	Vector3 enemyBoxSize;
	BoundingBox enemyBounds;
	bool active;
} Enemy;

//Sounds (deal with it later)

//Variables
static int hp;
static int energy;
static int score;
static int level;
static int currentFrame;
static int currentline;
static int framesCounter;
static int attackCounter;
static bool attacking;
static bool gameOver;
static bool deathSound;

//Functions:
static void initGame(void);
static void drawGame(void);
static void updateGame(void);
static void resetGame(void);

//Structs:
static Enemy arr_enemy[ENEMIES];
static Texture2D hud;
static Texture2D wall;
static Texture2D sword;
static Texture2D crosshair;
static Model wallMode;
static Vector2 swordPosition;
static Rectangle frameRec;
static Camera camera = { 0 };


int main(void)
{
	hp = 100;
	energy = 100;
	score = 0;
	level = 1;
	currentFrame = 0;
	currentline = 0;
	framesCounter = 0;
	attackCounter = 0;
	attacking = false;
	gameOver = false;
	Vector3 cubeSize = { 2.0f, 2.0f, 2.0f };
	Enemy arr_enemy[ENEMIES];


}

void initGame(void)
{

}

void drawGame(void)
{

}

void updateGame(void)
{

}

void resetGame(void)
{

}