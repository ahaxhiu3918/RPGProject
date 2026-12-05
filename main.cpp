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
    ofstream outputFile("characters.txt");

    //------------------------- Creation of characters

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
        else if(associateType(characterType) == "Priest"){
            playerVector.push_back(new Priest(characterName,associateRace(characterRace)));
        }
        else if(associateType(characterType) == "Mage"){
            playerVector.push_back(new Mage(characterName,associateRace(characterRace)));
        }

    }

    //------------------------- Saving of characters' data
    outputFile<<setw(15)<<"Character's name"<<setw(15)<<" type"<<setw(15)<<" race"<<endl;


    for(int i = 0; i<playerVector.size();i++){
    

    outputFile<<setw(15)<<playerVector[i]->getName()<<setw(15)<<playerVector[i]->getType()<<setw(15)<<playerVector[i]->whatRace()<<endl;


    }
    outputFile.close();

    for(int i = 0; i<playerVector.size();i++){

        cout<<"My name is "<<playerVector[i]->getName()<<" ! I am a "<<playerVector[i]->getType()<<" from the "<<playerVector[i]->whatRace()<<" race"<<endl;
        cout<<"My attack is "<<playerVector[i]->attack()<<endl;

    }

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