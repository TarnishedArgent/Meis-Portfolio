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

//just for convenience

/*(Yes I know this is bad practice.)
       "using namespace std;"
*/
using namespace std;
using namespace std::this_thread;
using namespace std::chrono;

namespace var
{
    int Loco = 1;
    int Rlco;
}

void Hello();

void Response();

void foo();

void nIn();

//The main function
int main()
{
    using namespace var;
    nIn();
    //this just calls Hello() and Response() by incrementing Loco until it reaches the value of Rlco, which is set by the previous function call.
    //included is Response() to add a bit of randomness and fun to the program.
    while(Loco <= Rlco)
    {
        Hello();
        Response();
        sleep_for(seconds(2));
    }
    foo();
    sleep_for(seconds(2));
    cin.get();
    return 0;
}

//Function of fun and whimsy
void foo()
{
    cout << "Functions are fun right?" << endl;
    cout << "Gotta love it B)" << endl;
}

//Function that says hi
void Hello()
{
    using namespace var;
        cout << "Saying hi to World " << Loco << endl;
        cout << " " << endl;
        Loco = Loco + 1;
        sleep_for(seconds(2));
}

void Response()
{
    cout << "Did they respond? " << endl;
    cout << " " << endl;
    sleep_for(seconds(2));
    random_device seed;
    mt19937 generator(seed()); // random-number engine
    uniform_int_distribution<int> range(1, 5);
    int result = range(generator);
    switch(result)
    {
        case 1:
            cout << "Yes! They said hi back!" << endl;
            cout << " " << endl;
            break;
        case 2:
            cout << "Nope, they didn't respond." << endl;
            cout << " " << endl;
            break;
        case 3:
            cout << "They responded with a wave!" << endl;
            cout << " " << endl;
            break;
        case 4:
            cout << "They responded with a smile!" << endl;
            cout << " " << endl;
            break;
        case 5:
            cout << "They responded with a frown." << endl;
            cout << " " << endl;
            break;
    }
}

//Prompt user for input
void nIn()
{
    using namespace var;
    bool ask = true;
    while(ask)
    {
        try
        {
            int answer;
            cout << "How many worlds do you want to say hi to? :) " << endl;
            cout << " " << endl;
            cout << "Input Number: ";
            cin >> answer;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                throw runtime_error("Please enter a number.");
            }

            if (answer < 1)
            {
                throw invalid_argument("Please enter a number greater than zero.");
            }

            Rlco = answer;
            ask = false;
        }
        catch (const invalid_argument& error)
        {
            cout << "Error: " << error.what() << endl;
        }
        catch (const runtime_error& error)
        {
            cout << "Error: " << error.what() << endl;
        }
    }
} 
