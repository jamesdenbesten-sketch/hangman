#pragma once
#include "word.h"
//--------------------------------------
/*this is a header file, only use it to 
define new functions. if you need to 
program functions go to the .cpp -JDB*/
//--------------------------------------

class game{
    public:
        //starts the game useing a while loop and initalises curr word
        void playGame();
    private:
        //the number of guesses used
        int guessesUsed;
        //the total alloted guesses
        const int NUM_GUESSES = 7;
        //the hang man sprite, print more of this arr as 
        //more guesses are used
        const string HANGMAN[7];
        //a word object, see definition for it's purpose 
        word currWord;

        //handles what to do on a game over
        void gameOver();
        //handes the input for a guess 
        void guess(char guess);
        //prints a single frame of the game whilst it is running
        void printFrame();
        //prints a game over screen
        void printGameOver();
};