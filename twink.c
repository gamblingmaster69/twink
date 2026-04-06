#include <raylib.h>

void randomcolr(Color *rectColor, Color *textColor) {
	*rectColor = (Color){GetRandomValue(0,255),GetRandomValue(0,255),GetRandomValue(0,255),255};
	*textColor = (Color){GetRandomValue(0,255),GetRandomValue(0,255),GetRandomValue(0,255),255};
}

int main(void) {
	SetConfigFlags(FLAG_WINDOW_MOUSE_PASSTHROUGH | FLAG_WINDOW_TOPMOST | FLAG_WINDOW_TRANSPARENT);
	InitWindow(0, 0, "twinklib");

	const char *text = "you're a twink";
	int textSize = 40;

	Rectangle rect = {0,0,textSize,textSize};
	rect.width = MeasureText(text, textSize);
	Vector2 rectVel = {4,4};

	int rectVelPosChangeVal = 4;

	Color rectColor = RED;
	Color textColor = GREEN;

	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		rect.x += rectVel.x;
		rect.y += rectVel.y;

		if (rect.x + rect.width > GetScreenWidth()) {
			rectVel.x = -rectVelPosChangeVal;
			randomcolr(&rectColor, &textColor);
		}

		if (rect.y + rect.height > GetScreenHeight()) {
			rectVel.y = -rectVelPosChangeVal;
			randomcolr(&rectColor, &textColor);
		}
		
		if (rect.x < 0) {
			rectVel.x = rectVelPosChangeVal;
			randomcolr(&rectColor, &textColor);
		}

		if (rect.y < 0) {
			rectVel.y = rectVelPosChangeVal;
			randomcolr(&rectColor, &textColor);
		}

		BeginDrawing();
		ClearBackground(BLANK);

		DrawRectangleRec(rect, rectColor);
		DrawText(text, rect.x, rect.y, textSize, textColor);

		EndDrawing();
	}

	CloseWindow();
	return 0;
}
