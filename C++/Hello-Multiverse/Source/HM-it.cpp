/*
HelloWorlds.cpp
This is my personal abmombination of a classic learning excercise
with a spin just for fun and to experiment with some new things I have learned.
As it's obvious, It's not your everyday Hello World example.
Just for flare, I thought it would be fun to implement looping, user input, as well as practicing the syntax
by writing the majority of the logic inside functions to keep main() clean and simple.
*/

//including the required libraries
#include <iostream>
#include <chrono>
#include <thread>
#include <cstdlib>
#include <random>
#include <limits>
#include <stdexcept>

namespace HelloMultiverse {

namespace var {
    int Loco = 1;
    int Rlco = 0;
}

void Hello();
void Response();
void nIn();
int fun();
void Pbe();

void Pbe() {
    char key;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get(key);
}

//Function of fun and whimsy
int fun() {
    std::this_thread::sleep_for(std::chrono::seconds(3));
    std::cout << '\n' << "  Meis: Functions are fun right?" << '\n';
    std::cout << '\n' << "  Meis: Gotta love it B)" << '\n';
    std::this_thread::sleep_for(std::chrono::seconds(3));
    std::cout << '\n' << "MMsys: Press any key to exit..." << '\n';
    return 0;
}

//Function that says hi
void Hello() {
    using namespace HelloMultiverse::var;
    using namespace std::this_thread;
    using namespace std::chrono;
    for(Loco = 0; Loco < Rlco; Loco++)
    {
        sleep_for(seconds(2));
        std::cout << '\n' << "  You: Saying Hello to World " << Loco + 1 << '\n';
        Response();
        sleep_for(seconds(2));
    }
    }

void Response() {
    using namespace std::this_thread;
    using namespace std::chrono;
    std::cout << '\n' << "MMsys: Waiting for response..." << '\n';
    sleep_for(seconds(3));
    std::random_device seed;
    std::mt19937 generator(seed()); // random-number engine
    std::uniform_int_distribution<int> range(1, 5);
    int result = range(generator);
    switch(result)
    {
        case 1:
            std::cout << '\n' << "  MMsys: Yes! They said hi back!" << '\n';
            sleep_for(seconds(3));
            break;
        case 2:
            std::cout << '\n' << "  MMsys: Nope, they didn't respond." << '\n';
            sleep_for(seconds(3));
            break;
        case 3:
            std::cout << '\n' << "  MMsys: They responded with a wave!" << '\n';
            sleep_for(seconds(3));
            break;
        case 4:
            std::cout << '\n' << "  MMsys: They responded with a smile!" << '\n';
            sleep_for(seconds(3));
            break;
        case 5:
            std::cout << '\n' << "  MMsys: They responded with a frown." << '\n';
            sleep_for(seconds(3));
            break;
    }
}

//Prompt user for input
void nIn() {
    using namespace HelloMultiverse::var;

    bool ask = true;

    while(ask)
    {
        try
        {
            int answer;
            std::cout << '\n' << "MMsys: How many worlds do you want to send a message too? :) " << '\n';
            std::cout << '\n';
            std::cout << "MMsys: Input Number: ";
            std::cin >> answer;

            if (std::cin.fail())
            {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                throw std::runtime_error("Please enter a number.");
            }

            if (answer < 1)
            {
                throw std::invalid_argument("Please enter a number greater than zero.");
            }

            Rlco = answer;
            ask = false;
        }
        catch (const std::invalid_argument& error)
        {
            std::cout << "MMsys: Error: " << error.what() << '\n';
        }
        catch (const std::runtime_error& error)
        {
            std::cout << "MMsys: Error: " << error.what() << '\n';
        }
    }
} 
}

//The main function
int main()
{
    std::cout << '\n' << "MMsys: Welcome to the Hello Multiverse!" << '\n';
    using namespace HelloMultiverse;
    nIn();
    Hello();
    fun();
    Pbe();
    return 0;
}