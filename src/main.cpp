#include "../include/imgui.h"
#include "../include/rlImGui.h"
#include "../include/raylib.h"

int main() {
	InitWindow(1920, 1080, "IDA ENGINE");
	SetTargetFPS(60);
	rlImGuiSetup(true);
	while (!WindowShouldClose()) {
		BeginDrawing();
		ClearBackground(BLUE);

		rlImGuiBegin();
		rlImGuiEnd();
		EndDrawing();
	}
	rlImGuiShutdown();
	CloseWindow();
	return 0;
}