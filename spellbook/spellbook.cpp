
#include "spellbook.h"

SpellBook::SpellBook(string _name, int _type, int _rarity, string _formula, int _knowledgeCost, int _powerPointCost) :
    name(_name),
    type(_type),
    rarity(_rarity),
    formula(_formula),
    knowledgeCost(_knowledgeCost),
    powerPointCost(_powerPointCost)
{}

string SpellBook::getName() {
    return name;
}

int SpellBook::getType() {
    return type;
}

int SpellBook::getRarity() {
    return rarity;
}

string SpellBook::getFormula() {
    return formula;
}

int SpellBook::getKnowledgeCost() {
    return knowledgeCost;
}

int SpellBook::getPowerPointCost() {
    return powerPointCost;
}