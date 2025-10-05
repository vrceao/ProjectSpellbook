
#include <string>

using namespace std;

class SpellBook {
private:
    string name;
    int type;
    int rarity;
    string formula;
    int knowledgeCost;
    int powerPointCost;
public:
    SpellBook(string _name, int _type, int _rarity, string _formula, int _knowledgeCost, int _powerPointCost);

    string getName();
    int getType();
    int getRarity();
    string getFormula();
    int getKnowledgeCost();
    int getPowerPointCost();
};