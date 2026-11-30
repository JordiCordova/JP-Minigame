#include <iostream>
#include "Player.cpp"
#include "Gameplay.cpp"
#include <string>




int main() {
Player Survivor;
Gameplay G;


G.start();
Survivor.setName();
std::cout<< "Loading " << Survivor.getName() <<" profile\n";
//bool ate = p.eat(4);
//do bags.size() for this one

return 0;
}