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

//just for convenience
using namespace std;

//variable declarations
    int Loco = 1;

    int Rlco;

    int answer;

    bool ask = true;

//Function of fun and whimsy
void foo()
{
    cout << "Functions are fun right?" << endl;
}
//Function that says hi
void Hello()
{
        cout << "Saying hi to World " << Loco << endl;
        Loco = Loco + 1;
        this_thread::sleep_for(std::chrono::seconds(2));
}
void Response()
{
    cout << "Did they respond? " << endl;
    this_thread::sleep_for(std::chrono::seconds(2));
    std::random_device seed;
    std::mt19937 generator(seed()); // random-number engine
    std::uniform_int_distribution<int> range(1, 5);
    int result = range(generator);
    switch(result)
    {
        case 1:
            cout << "Yes! They said hi back!" << endl;
            break;
        case 2:
            cout << "Nope, they didn't respond." << endl;
            break;
        case 3:
            cout << "They responded with a wave!" << endl;
            break;
        case 4:
            cout << "They responded with a smile!" << endl;
            break;
        case 5:
            cout << "They responded with a frown." << endl;
            break;
    }
}    
//Prompt user for input
void nIn()
{
    while(ask == true)
    {
        cout << "How many worlds do you want to say hi to? :) " << endl;
        cout << "Input Number: ";
        cin >> answer;
        Rlco = answer;
        ask = false;
    }
} 

//The main function
int main()
{
    nIn();
    //this just calls Hello() and Response() by incrementing Loco until it reaches the value of Rlco, which is set by the previous function call.
    //included is Response() to add a bit of randomness and fun to the program.
    while(Loco <= Rlco)
    {
        Hello();
        Response();
        this_thread::sleep_for(std::chrono::seconds(2));
    }
    //this just clears the screen and calls foo() for fun and whimsy, then waits 2 seconds before exiting.
    system("clear");    
    foo();
    this_thread::sleep_for(std::chrono::seconds(2));
    return 0;
}