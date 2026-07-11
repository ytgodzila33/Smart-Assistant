#include "AIEngine.h"

AIEngine::AIEngine() {}

string AIEngine::recommendTask(int score) {
    if (score > 50)
        return "Advanced Work";
    else
        return "Basic Tasks";
}

AIEngine::~AIEngine() {}
