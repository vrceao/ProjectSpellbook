
#include <string>

#include "game.h"

using namespace std;

int Game::getBaseMonsterHealth() {
    return baseMonsterHealth;
}

int Game::getStage() {
    return stage;
}

int Game::getStageProgress() {
    return stageProgress;
}

int Game::getMiniBossSlain() {
    return miniBossSlain;
}

void Game::updateMiniBoss() {
    if (stageProgress == 30) {
        miniBossSlain = true;
    }
}

void Game::updateStageProgress() {
    stageProgress++;
    updateMiniBoss();
}

void Game::updateStage() {
    if (stage > 0 && stage < 6) {
        stage++;
        stageProgress = 0;
        miniBossSlain = false;
    }
}

void Game::gameover() {
    
}

string Game::formatStageProgress() {
    string formatted = to_string(stageProgress);
    if (stageProgress < 10) formatted = "0" + to_string(stageProgress);
    return formatted;
}