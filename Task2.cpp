#include <iostream>
#include <random>
#include <limits>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dis(1, 100);
    

    int target = dis(gen);
    int guess;
    int attempts = 0;
    bool hasWon = false;
    
    std::cout << "=== Welcome to the Number Guessing Game! ===" << std::endl;
    std::cout << "I've generated a random number between 1 and 100." << std::endl;
    std::cout << "Can you guess what it is?" << std::endl;
    std::cout << "==========================================" << std::endl;
    
    while (!hasWon) {
        std::cout << "\nEnter your guess: ";
        

        if (!(std::cin >> guess)) {
            std::cout << "Invalid input! Please enter a number." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        attempts++;
        

        if (guess == target) {
            hasWon = true;
            std::cout << "\n🎉 Congratulations! You guessed it!" << std::endl;
            std::cout << "The number was " << target << std::endl;
            std::cout << "It took you " << attempts << " attempt(s)." << std::endl;
        }
        else if (guess < target) {
            std::cout << "Too low! Try a higher number." << std::endl;
        }
        else {
            std::cout << "Too high! Try a lower number." << std::endl;
        }
        

        if (guess < 1 || guess > 100) {
            std::cout << "Hint: The number is between 1 and 100!" << std::endl;
        }
    }

    char playAgain;
    std::cout << "\nWould you like to play again? (y/n): ";
    std::cin >> playAgain;
    
    if (playAgain == 'y' || playAgain == 'Y') {
        std::cout << "\nStarting new game...\n" << std::endl;
        main(); 
    }
    else {
        std::cout << "Thanks for playing! Goodbye!" << std::endl;
    }
    
    return 0;
}