#include <raylib.h>

void randomcolr(Color *rectColor, Color *textColor) {
	*rectColor = (Color){GetRandomValue(0,255),GetRandomValue(0,255),GetRandomValue(0,255),255};
	*textColor = (Color){GetRandomValue(0,255),GetRandomValue(0,255),GetRandomValue(0,255),255};
}

int main(void) {
	SetConfigFlags(FLAG_WINDOW_MOUSE_PASSTHROUGH | FLAG_WINDOW_TOPMOST | FLAG_WINDOW_TRANSPARENT);
	InitWindow(0, 0, "twinklib");

	const char *text = "you're a twink";

	Rectangle rect = {0,0,40,40};
	rect.width = MeasureText(text, 40);
	Vector2 rectVel = {4,4};


	Color rectColor = RED;
	Color textColor = GREEN;

	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		rect.x += rectVel.x;
		rect.y += rectVel.y;

		if (rect.x + rect.width > GetScreenWidth()) {
			rectVel.x = -4;
			randomcolr(&rectColor, &textColor);
		}

		if (rect.y + rect.height > GetScreenHeight()) {
			rectVel.y = -4;
			randomcolr(&rectColor, &textColor);
		}
		
		if (rect.x < 0) {
			rectVel.x = 4;
			randomcolr(&rectColor, &textColor);
		}

		if (rect.y < 0) {
			rectVel.y = 4;
			randomcolr(&rectColor, &textColor);
		}

		BeginDrawing();
		ClearBackground(BLANK);

		DrawRectangleRec(rect, rectColor);
		DrawText(text, rect.x, rect.y, 40, textColor);

		EndDrawing();
	}

	CloseWindow();
	return 0;
}
