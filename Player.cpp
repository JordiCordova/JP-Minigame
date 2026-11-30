#include <iostream>
#include "Player.hpp"

int monologue_counter=0;


bool Player::eat(int chip_bags) {
    if (chip_bags < 3){
        chip_bags=0;
        sanity-=1;
        std::cout<< "Wish I had more chips"<< std::endl;
        return false;
    }else{
        chip_bags= std::max(0,chip_bags-3);
        
        std::cout<<"That should stop me from being hungry" << std::endl;
        return true;
    }
}

std::string Player::setName(){
   std::cin>> player_name;
   return player_name;
}

std::string Player::getName(){
    
    return player_name;
}

void Player::monologue(int monologue_counter) {
    if(monologue_counter==0){
std::cout<<"";
}
}
