// Original window callback and shutdown ownership.
#include "SceneBattle.h"

extern Video video;
extern Input input;
extern Audio audio;
extern Context *context;
extern Secondary *secondaryA, *secondaryB;
extern Scene *scenes[9];
extern unsigned char sceneIndex;
extern int ready;
extern WPARAM active;
extern HANDLE frameEvent, tickEvent, threadHandle;

extern "C" LRESULT CALLBACK WindowProcedure(HWND window, UINT message, WPARAM wparam, LPARAM lparam)
{
    if (ready && scenes[sceneIndex]) scenes[sceneIndex]->message = message;
    switch (message) {
    case WM_ACTIVATEAPP:
        active = wparam;
        break;
    case WM_DESTROY:
        ready = 0;
        for (int i = 0; i < 9; ++i) {
            if (scenes[i]) {
                delete scenes[i];
                scenes[i] = 0;
            }
        }
        delete context;
        context = 0;
        if (secondaryA) delete secondaryA;
        if (secondaryB) delete secondaryB;
        audio.Shutdown();
        input.Shutdown();
        video.Shutdown();
        TerminateThread(threadHandle, 0);
        CloseHandle(frameEvent);
        CloseHandle(tickEvent);
        CloseHandle(threadHandle);
        timeEndPeriod(1);
        PostQuitMessage(1000);
        break;
    default:
        return DefWindowProcA(window, message, wparam, lparam);
    }
    return 0;
}
