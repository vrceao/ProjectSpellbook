
#include "enemy.h"
#include "../player/player.h"
#include "../game/game.h"

Enemy::Enemy(int _maxHealth) :
    maxHealth(_maxHealth),
    health(_maxHealth)
{}

int Enemy::getMaxHealth() {
    return maxHealth;
}

int Enemy::getHealth() {
    return health;
}

// Deals damage to an enemy
void Enemy::attack(int damage) {
    // Lower the health
    health -= damage;
    // If health is lower than 0, clear the enemy
    if (health <= 0) clear();
    // Otherwise, game over
    else game.gameover();
}

// Kills the enemy
void Enemy::clear() {
    // Give Power Points to the Player
    player.addPowerPoints(abs(health));
    // Increase the Stage Progress
    game.updateStageProgress();
}