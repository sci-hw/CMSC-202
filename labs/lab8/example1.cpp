#include <iostream>
using namespace std;

//Takes in a number and loops through and adds the number to the score.
//If score = 0 and we pass the literal 10 then it should
// print 0+1+2+3+4+5+6+7+8+9=45 

int calculateScore(int rounds); //prototype

int main() {
  int score = 0; //Set score to 0
  score = calculateScore(10); //Call calculateScore with a literal of 10
  cout << "Final score is: " << score << endl; //Print output
  return 0;
}

int calculateScore(int rounds){
  //Fix this by adding a "score" variable and 
  for(int i = 0; i < rounds; i++) { //Loop through each round
    rounds += i; //Add i to rounds //To fix change this to score
  }
  return rounds; //To fix, return score
}
