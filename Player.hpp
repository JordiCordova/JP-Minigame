#ifndef PLAYER_HPP
#define PLAYER_HPP

class Player {
    public:
    //Player(int nourishment=10, int max_nourishment=10, int sanity=10, int max_sanity=10);
    bool eat(int chip_bags);
    std::string setName();
    std::string getName();
   void monologue(int monologue_counter);
    


    private:

    std::string player_name;
    int nourishment, max_nourishment;
    int sanity, max_sanity;
    int monologue_counter;
    
};


#endif