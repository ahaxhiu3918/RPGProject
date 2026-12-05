#ifndef MAGE_H
#define MAGE_H
#include "Player.h"

class Mage : public Player{

    public:
       Mage(string name, Race race) : Player(name,race, 150,150){}
       string attack() override{
            return "I will crush you with the power of my arcane missiles!";
       }
       string getType() override{
          return "Mage";
       }

};


#endif