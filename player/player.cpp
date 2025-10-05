
#include <string>
#include "player.h"

using namespace std;

int Player::getPowerPoints() {
    return powerPoints;
}

int Player::getKnowledgePoints() {
    return knowledgePoints;
}

string Player::getLocation() {
    return location;
}

void Player::addPowerPoints(int amount) {
    powerPoints += amount;
}

void Player::addKnowledgePoints(int amount) {
    knowledgePoints += amount;
}

void Player::changeLocation(string value) {
    location = value;
}