
#pragma once

#ifndef GAME_H
#define GAME_H

#include <string>

class Game {
private:
    int baseMonsterHealth = 200;
    int stage = 1;
    int stageProgress = 10;
    bool miniBossSlain = false;

public:
    int getBaseMonsterHealth();
    int getStage();
    int getStageProgress();
    int getMiniBossSlain();

    void updateStage();
    void updateStageProgress();
    void updateMiniBoss();

    void gameover();

    std::string formatStageProgress();
};

#endif

extern Game game;