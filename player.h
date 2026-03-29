#pragma once
#include "game.h"
//--------------------------------------
/*this is a header file, only use it to 
define new functions. if you need to 
program functions go to the related
.cpp or make one -JDB*/
//--------------------------------------

//player class: does the 
class player{
    public:
        //prints menu in a loop until the player chooses to end the game
        void printMenu();
    private:
        //a game object see the definition of the game class to see what it does 
        game currGame;
        //starts the game 
        void startGame();
        //ends the loop cause by the calling of printMenu();
        void exit();


};