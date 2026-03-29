#include <iostream>
#include <string>
#include <stdlib.h>
#include "player.h"
using namespace std;

int main() {
  //player object, see definnition to know more
  player currPlayer;
	cout << "This is my Hangman game :)" << endl;

  //running the game 
  currPlayer.printMenu();

  //end

  return 0;
}
