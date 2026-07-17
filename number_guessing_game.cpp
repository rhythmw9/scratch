/*
Program picks a random number between 1 and 100
User keeps guessing until they get it right
After each wrong guess print "Too high" or "Too low"
When correct print how many guesses it took
Ask if they want to play again
*/

#include <iostream>
#include <ctime>
#include <random>

int main(){

    int running = 1;
    int random_number;
    int guess_count = 0;
    srand(time(0)); // seed the rand() function once

    std::cout << "Welcome to the integer guessing game!\n\n";

    while(running){

        // generate random number here
        random_number = rand() % 100 + 1;

        std::cout << "I have selected a number between 1 and 100 (inclusive), please try to guess it\n";
        
        int current_guess;

        do{
            

            std::cout << "Guess: ";

            std::cin >> current_guess;

            std::cout << "\n";

            if(current_guess < 1 || current_guess > 100){
                std::cout << "Please guess a number between 1 and 100\n";
                continue;
            }

            if(current_guess == random_number){
                ++guess_count;
                std::cout << "Congrats, you have guessed the number!\n";
                break;
            }

            if(current_guess < random_number){
                ++guess_count;
                std::cout << "Too low\n";
                continue;
            } else {
                ++guess_count;
                std::cout << "Too high\n";
            }
        } while(current_guess != random_number);
        


        std::cout << "You guessed the number in " << guess_count << " attempts\n";

        int play_again;
        int error_value = 1;

        while(error_value){
            std::cout << "Would you like to play again? Enter 1 for YES and 0 for NO: ";
        
            std::cin >> play_again;

            if(play_again == 1){
                guess_count = 0;
                error_value = 0;
            } else if(play_again == 0){
                std::cout << "Thank you for playing\n";
                return 0;
            } else{
                std::cout << "Please enter a 1 or 0\n";
            }
        }
        
    }

    return 0;
}