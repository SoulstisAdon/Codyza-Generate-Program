#include <iostream>
#include <string>
#include <random>

/*
    Password Generator credits
    Soulstis Alvadon 'c' 2026
    for codyza.
*/


int main () {
    // initialize Variables
    int pswdLength = 4; // the length of a password
    
    std::string userResponse = ""; // the user's response

    // Welcome message:
    std::cout << "===================================================================================================" << std::endl;
    std::cout << "Welcome to Password Generator!\nLet's get started by answering a simple question..." << std::endl;
    std::cout << "===================================================================================================" << std::endl;

    // determine length of password
    std::cout << "What length of characters do you want your password to be? : ";
    std::cin >> pswdLength;
    std::cout << "\tPassword will be, " << pswdLength << " Characters long." << std::endl;

    // output final result
    std::random_device randomValue;
    std::mt19937 gen(randomValue());
    std::uniform_int_distribution<> dis(48, 122);

    std::string password[pswdLength];

    for (int i = 0; i < pswdLength; i++)
    {
        password[i] = dis(gen);
    }

    // pring the user's new password.
    std::cout << "\nPassword had been generated: ";
    for (int i = 0; i < sizeof(password) / sizeof(password[0]); i++)
    {
        std::cout << password[i];
    }
    std::cout << ' ' << std::endl;
    std::cout << "Feel Free to write this somewhere for you to remember it!\n\nThank You for using this service!\n" << std::endl;
    std::cout << "===================================================================================================" << std::endl;

    return 0;
}