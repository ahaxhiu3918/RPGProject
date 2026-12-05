#ifndef PLAYER_H
#define PLAYER_H
#include <string>
using namespace std;

enum class Race { HUMAN, ELF, DWARF, ORC, TROLL };

class Player{

    public:
        Player(string name, Race race, int hitPoints, int magicPoints);
        virtual ~Player() = default;
        string getName();
        Race getRace();
        string whatRace();
        int getHitPoints();
        int getMagicPoints();
        void setName(string name);
        void setRace(Race race);
        void setHitPoints(int hitPoints);
        void setMagicPoints(int magicPoints);
        virtual string attack() =0;
        virtual string getType() =0; // for getting the type of the character


    private:
        string name;
        Race race;
        int hitPoints;
        int magicPoints;
};


#endif