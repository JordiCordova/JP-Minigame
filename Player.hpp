#ifndef PLAYER_HPP
#define PLAYER_HPP

class Player {
    public:

    //Player(int nourishment=10, int max_nourishment=10, int sanity=10, int max_sanity=10);
    bool eat(int chip_bags);

    private:

    int nourishment, max_nourishment;
    int sanity, max_sanity;
    
};


#endif