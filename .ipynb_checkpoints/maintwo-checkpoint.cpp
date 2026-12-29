#include <iostream>
#include <cmath>

int main(){
    int secret_num = 7;
    int guess;
    int guess_count = 0;
    int guess_limit = 3;
    bool out_of_guesses = false;
    
    while(secret_num != guess && !out_of_guesses)
{
      if(guess_count < guess_limit)
{
      cout << "Enter Guess:";
      cin  >> guess;
      guess_count++;
      } else {
      out_of_guesses = true;
      }

      }
    if(out_of_guesses)
{
    cout << "You Loose";
    }
    else{
    cout << "You Win!";
    }
    2;28

    return 0;
}