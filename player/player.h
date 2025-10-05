
#include <string>

using namespace std;

#pragma once

#ifndef PLAYER_H
#define PLAYER_H

class Player {
private:
    int powerPoints = 0;
    int knowledgePoints = 0;
    string location = "mod";

public:
    int getPowerPoints();
    int getKnowledgePoints();
    string getLocation();

    void addPowerPoints(int amount);
    void addKnowledgePoints(int amount);
    void changeLocation(string value);
};

#endif

extern Player player;