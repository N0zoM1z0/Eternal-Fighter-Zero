// Shared startup and frame-thread storage. Initial state precedes WinMain.
#include <windows.h>

class Context;
class Scene;
class Secondary;

DWORD lastTick = 0;
Secondary *secondaryA = 0;
Secondary *secondaryB = 0;
Context *context = 0;
Scene *scenes[9] = {0};
WPARAM active = 0;
DWORD threadId = 0;
HANDLE tickEvent = 0;
HANDLE frameEvent = 0;
HANDLE threadHandle = 0;
unsigned char sceneIndex = 0;
int ready = 0;

// The original keeps four distinct strings, including its spelling.
extern const char classNameFirst[] = "ETENAL FIGHTER ZERO";
extern const char classNameSecond[] = "ETENAL FIGHTER ZERO";
extern const char windowTitle[] = "ETENAL FIGHTER ZERO";
extern const char windowClass[] = "ETENAL FIGHTER ZERO";
