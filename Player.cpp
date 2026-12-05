#include "Player.h"
#include <string>
using namespace std;

        Player::Player(string name, Race race, int hitPoints, int magicPoints){
            this->name = name;
            this->race = race;
            this->hitPoints = hitPoints;
            this->magicPoints = magicPoints;
        }
        
        string Player::getName(){
            return name;
        }
        Race Player::getRace(){
            return race;
        }
        string Player::whatRace(){
            if (race == Race::HUMAN){
                return "HUMAN";
            }
            else if (race == Race::ELF){
                return "ELF";
            }
            else if (race == Race::DWARF){
                return "DWARF";
            }
            else if (race == Race::ORC){
                return "ORC";
            }
            else if (race == Race::TROLL){
                return "TROLL";
            }
        }
        int Player::getHitPoints(){
            return hitPoints;
        }
        int Player::getMagicPoints(){
            return magicPoints;
        }
        void Player::setName(string name){
            this->name = name;
        }
        void Player::setRace(Race race){
            this->race = race;
        }
        void Player::setHitPoints(int hitPoints){
            this->hitPoints = hitPoints;
        }
        void Player::setMagicPoints(int magicPoints){
            this->magicPoints = magicPoints;
        }
        