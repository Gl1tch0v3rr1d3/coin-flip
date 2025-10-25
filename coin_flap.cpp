#include <iostream>
#include <random>
#include <chrono>
#include <cstdlib>



//makes it random if the number is == 100
std::string R() {
    auto seed = std::random_device{}() ^
                std::chrono::high_resolution_clock::now().time_since_epoch().count();
    std::mt19937_64 g(seed);
    return std::uniform_int_distribution<int>(0,1)(g) ? "HEADS" : "TAILS";
}
int main(){

    system("color 02"); // Background = BLACK (0), Text =  GREEN (2)

    int x;
    std::cout << "What is the passwrod: ";
    std::cin >> x;

   
   //if the number is equle to 100 then it is random,
   //if the number is less then 50 then its Talis.
   //if the number is more then 50 the its  Heads 
    if (x == 100)
        std::cout << R() << "\n";
    else if (x > 50)
        std::cout << "HEADS\n";
    else
        std::cout << "TAILS\n";

    std::cin.get();
    std::cin.get();
}
