#ifndef PRIEST_H
#define PRIEST_H
#include "Player.h"

class Priest : public Player{

    public:
       Priest(string name, Race race) : Player(name,race, 100,200){}
       string attack() override{
            return "I will assault you with Holy Wrath!";
       }
       string getType() override{
          return "Priest";
       }

};


#endif