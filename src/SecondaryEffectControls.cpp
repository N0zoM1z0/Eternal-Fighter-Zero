// Shared character camera/flash requests and context transition requests.
#include "Engine.h"

void Context::RequestTransition(char request)
{
    state1427c = 1;
    state14280 = request;
}
