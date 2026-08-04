#include <iostream>
#include <random>

int main(){
    std::random_device rd;
    std::mt19937 gen(rd());
    
    std::uniform_int_distribution<> distrib(1, 100);
    int randomNumber = distrib(gen);
    
    int guess;
    int guessCount = 0;
    
    std::cout << "Guess a Number between 1 and 100." << std::endl;
    
    do {
        std::cout << "Enter Guess: ";
        std::cin >> guess;
        
        guessCount++;
        
        if(guess > randomNumber){
            std::cout << "Too High, Try Again" << std::endl;
        } else if (guess < randomNumber){
            std::cout << "Too Low, Try Again" << std::endl;
        }
    } while (guess != randomNumber);
    
    std::cout << "Congratulations! You Guessed Correctly After " << guessCount << " Guesses." std::endl;
    
    return 0;
}