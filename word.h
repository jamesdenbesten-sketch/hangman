#pragma once
#include <iostream>
#include <string>
#include <stdlib.h>
#include <vector>
using namespace std;
//--------------------------------------
/*this is a header file, only use it to 
define new functions. if you need to 
program functions go to the .cpp -JDB*/
//--------------------------------------

//word class; stores the word and guesses as well as a number of operations 
//that can be done 
class word {
    public:
        //returns an obscured version of the word
        string getObscureWord();
        //returns the full word, only used for game over
        string getFullWord();
        //recives a guess and checks if it is in the word, or already used
        //t=in word not used f= not in the word not used x= already used
        char checkGuess(char guess);
        //initialises the word w/ a random word
        word();
        //initialises the word w/ a set word ONLY FOR DEBUGGING
        word(string word);
    private:
        //stores the letters used
        vector <char> lettersUsed;
        //stores the current word
        string currWord;
        //returns the obscured word (prob. superfulous)
        string obscureWord();
};