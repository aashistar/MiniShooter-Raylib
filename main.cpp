#include<raylib.h>

int main() {
	int length= 800;
	int width = 800;
	InitWindow(width, length, "Shooting");
	SetTargetFPS(60);
	int posX1 = 100;
	int posY = 750;
	int posX2 = 400;
	int posX3 = 700;
	int BulletAK = 750;
	int BulletUZI = 750;
	int BulletMP4 = 750;
	bool AK_47 = false;
	bool MP4 = false;
	bool UZI = false;
	while (!WindowShouldClose()) {
		
		BeginDrawing();
		DrawText("AK-47", posX1 + 10, posY,20, BLACK);
		DrawText("MP4", posX2 + 10, posY, 20,BLACK);
		DrawText("UZI", posX3 + 10, posY, 20, BLACK);
		ClearBackground(BLUE);
		DrawRectangle(posX1, posY, 10, 50, RED);
		DrawRectangle(posX2, posY, 10, 50, RED);
		DrawRectangle(posX3, posY, 10, 50, RED);
		if (IsKeyDown(KEY_A) && AK_47 == false) {
			AK_47 = true;
			BulletAK = 750;
		}
		if (AK_47) {
			BulletAK -= 10;
			DrawRectangle(posX1, BulletAK, 10, 50, ORANGE);
			if (BulletAK < 0)
				AK_47 = false;
		}
		if (IsKeyDown(KEY_M) && MP4 == false) {
			MP4 = true;
			BulletMP4 = 750;
		}
		if (MP4) {
			BulletMP4 -= 10;
			DrawRectangle(posX2, BulletMP4, 10, 50, ORANGE);
			if (BulletMP4 < 0)
				MP4 = false;
		}
		if (IsKeyDown(KEY_U) && UZI == false) {
			UZI = true;
			BulletUZI = 750;
		}
		if (UZI) {
			BulletUZI -= 10;
			DrawRectangle(posX3, BulletUZI, 10, 50, ORANGE);
			if (BulletUZI < 0)
				UZI = false;
		}
		EndDrawing();
	}
	CloseWindow();
}