
#ifndef ENEMY_H
#define ENEMY_H

class Enemy {
private:
    int maxHealth;
    int health;

public:
    // Constructor
    Enemy(int _maxHealth);

    // Get functions
    int getMaxHealth();
    int getHealth();

    // Other functions
    void attack(int damage);
    void clear();
};

#endif