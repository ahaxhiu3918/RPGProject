#include <vector>
#include "Player.h"
#include "Warrior.h"
#include "Mage.h"
#include "Priest.h"
#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;


string associateType(int i);
Race associateRace(int i);

int main(){
    //---------------------- Initialisation of variables
    int numC;
    vector<Player*> playerVector;


    //-------------------------

    cout<<"How many characters do you want to create ? "<<endl;
    cin>> numC;

    for(int i = 0; i< numC;i++){

        int characterType;
        int characterRace;
        string characterName;

        cout<<"For character n°"<<i+1<<" what should be its type : choose from Warrior(1), Priest(2) or Mage(3) : ";
        cin>>characterType;

        cout<<"For character n°"<<i+1<<" what should be its race : choose from Human(1), Elf(2), Dwarf(3), Orc(4) or Troll(5) : ";
        cin>>characterRace;

        cout<<"For character n°"<<i+1<<" what should be its name : ";
        cin>>characterName;

        if(associateType(characterType) == "Warrior"){
            playerVector.push_back(new Warrior(characterName,associateRace(characterRace)));
        }

    }

    cout<<playerVector[0]->attack()<<endl;

    return 1;
}


string associateType(int i){
    if(i == 1){
        return "Warrior";
    }
    else if(i == 2){
        return "Priest";
    }
    else if(i == 3){
        return "Mage";
    }
    else{
        return "Error" ;// to improve 
    }
}
Race associateRace(int i){

    if(i == 1){
        return Race::HUMAN;
    }
    else if(i == 2){
        return Race::ELF;
    }
    else if(i == 3){
        return Race::DWARF;
    }
    else if (i == 4) {
        return Race::ORC;
    }
    else if (i == 5) {
        return Race::TROLL;
    }
    // to improve for error
}