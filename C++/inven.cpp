/*
    Merry christmas folks. Inspired by a christmas gift
    that I recieved, I wrote this little program to
    practice working with arrays. :)
*/
#include <iostream>
#include <iterator>
#include <thread>
#include <chrono>

std::string items[4] = {
    "Sheild",
    "Potion",
    "Valhalla",
    "Sword"
};

char pIn(){
    char rep;
    std::cout << "Check Inventory?" << '\n';
    std::cin >> rep;
    return rep;
};

int read(char rep){
    std::this_thread::sleep_for(std::chrono::seconds(1));
    if(rep == 'y'){
    std::cout << "Inventory:" << "\n";
    std::this_thread::sleep_for(std::chrono::seconds(1));
    for (std::size_t i = 0; i < std::size(items); ++i) {
        std::cout << items[i] << "\n";
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
    return 0;
    }
    else {
    return 1;
    }

};

int main() {
return read(pIn());

}