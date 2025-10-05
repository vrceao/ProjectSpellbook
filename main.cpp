#include <iostream>
#include <stdlib.h>
#include <random>
#include <math.h>
#include <iomanip>
#include <string>

#include "game/game.h"
#include "player/player.h"
#include "enemy/enemy.h"
#include "spellbook/spellbook.h"

using namespace std;

Game game;

Player player;

// Generate a random number between 2 passed numbers
int randomNumber(double min, double max) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(min, max);
    double randomNumber = dist(gen);
    return randomNumber;
}

// Generate the health value for an enemy
int getEnemyHealth() {
    // Set local variables
    int baseMonsterHealth = game.getBaseMonsterHealth();
    int stage = game.getStage();
    int stageProgress = game.getStageProgress();
    bool miniBossSlain = game.getMiniBossSlain();

    // Set basic variables
    double enemyHealth = baseMonsterHealth;
    double growthFactor = pow(1000.0, 1.0 / 6.0);

    // Health based on stage
    enemyHealth = enemyHealth * pow(growthFactor, stage - 1) * (randomNumber(90, 110) / 100.00);

    // Health based on stage progress
    enemyHealth *= (1.0 + (stageProgress / 60.0)) * (randomNumber(90, 110) / 100.00);

    // Health based on miniboss slain
    if (miniBossSlain) enemyHealth *= 1.5 * (randomNumber(90, 110) / 100.00);

    // Miniboss and boss health
    if (stageProgress == 29) enemyHealth *= 3;
    if (stageProgress == 59) enemyHealth *= 6;

    return enemyHealth;
}

// Display the status bar
void statusBar() {
    string powerPoints = " Power Points (" + to_string(player.getPowerPoints()); powerPoints += ") ";
    string knowledgePoints = " Knowledge Points (" + to_string(player.getKnowledgePoints()); knowledgePoints += ") "; 
    string stage = " Stage (" + to_string(game.getStage()); stage += "/6) ";
    string progress = " Progress (" + game.formatStageProgress(); progress += "/60) ";

    cout << "\n\n\n\n";

    cout << ".- Project Spellbook ----------------------------------------------------------." << endl;
    cout << "| >" << left << setw(34) << powerPoints << "< ~~ >" << stage << "<%>" << progress << "< |" << endl;
    cout << "| >" << left << setw(34) << knowledgePoints << "< ~~ >                                  < |" << endl;
    cout << ".------------------------------------------------------------------------------." << endl;
}

// Generate and display stats for every enemy throughout the game my looping
void generateHealth() {
    for (int j = 0; j < 6; j++) {
        for (int i = 0; i < 60; i++) {
            Enemy enemy(getEnemyHealth());
            cout <<
            "stage: " << game.getStage() <<
            ", killsThisStage: " << game.getStageProgress() <<
            ", miniBossSlain: " << game.getMiniBossSlain() <<
            ", health: " << enemy.getHealth() <<
            endl;
            enemy.attack(100000000);
            statusBar();
        };
        game.updateStage();
    }
}

// Create a Spell Book and display its info
void spellBookTest() {
    SpellBook spellBook("Moon Blast", 0, 0, "YOUKAI", 10, 5);

    cout << "Name: " << spellBook.getName() << endl;
    cout << "Type: " << spellBook.getType() << endl;
    cout << "Rarity: " << spellBook.getRarity() << endl;
    cout << "Formula: " << spellBook.getFormula() << endl;
    cout << "Knowledge Cost: " << spellBook.getKnowledgeCost() << endl;
    cout << "Power Point Cost: " << spellBook.getPowerPointCost() << endl;
}

// Fight one enemy based on current game progress
void fightEnemy() {
    statusBar();
    Enemy enemy(getEnemyHealth());
    cout <<
        "stage: " << game.getStage() <<
        ", killsThisStage: " << game.getStageProgress() <<
        ", miniBossSlain: " << game.getMiniBossSlain() <<
        ", health: " << enemy.getHealth() <<
        endl;
    cout << "How much damage do you want to deal? > ";
    int damage;
    cin >> damage;
    enemy.attack(damage);
}

// Temporary
void pukiTryharding() {
    SpellBook moonblast("moonblast", 0, 0, "BOP", 10, 5);
    // umazing
    // Make it display moonblast's knowledge cost multiplied by the power point cost :3
    int knowledgeCost = moonblast.getKnowledgeCost();
    int powerCost = moonblast.getPowerPointCost(); // here find power point cost
    int puki = knowledgeCost * powerCost;
    cout << "cost: " << puki << " P=oints";// here display
}

void displaySpellBook() {
    cout << "Example book" << endl;
    cout << "Example parameters" << endl;
}

void visitLibrary() {
    statusBar();

    cout << "[0] Back ; [1] Purchase ; [2] Cycle" << endl;
    displaySpellBook();

    int choice;
    cin >> choice;

    if (choice == 0) return;
}

void chooseLibrary() {
    statusBar();

    cout << "[0] Back ; [1] Kirisame Marisa's House ; [2] Scarlet Devil Mansion Library";

    int choice;
    cin >> choice;

    if (choice == 0) return;
    else if (choice == 1) visitLibrary();
    else if (choice == 2) visitLibrary();
}

void startGame() {
    while (game.getStage() < 6 && game.getStageProgress() < 60) {
        statusBar();

        cout << "[1] Enemy ; [2] Library ; ";

        int choice;
        cin >> choice;

        if (choice == 1) fightEnemy();
        else if (choice == 2) {
            if (game.getStageProgress() == 29 || game.getStageProgress() == 59) continue;
            chooseLibrary();
        }
    }

    game.gameover();
}

// Here the code starts
int main() {
    while (true) {
        statusBar();
        cout << "[ 1='generateHealth()', 2='spellBookTest()', 3='fightEnemy()', 4='pukiTryharding()', 5=`startGame()` ] ";
        int choice;
        cin >> choice;

        if (choice == 1) generateHealth();
        if (choice == 2) spellBookTest();
        if (choice == 3) fightEnemy();
        if (choice == 4) pukiTryharding();
        if (choice == 5) startGame();
    }

    return 0;
}