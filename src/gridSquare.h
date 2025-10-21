#pragma once
#include "constants.h"
#include <SFML/Graphics.hpp>


enum squareState {
    DEAD,
    DYING,
    ALIVE,
    GROWING
};



class gridSquare {

public:
    int log_pos[2];
    sf::RectangleShape shape;
    squareState state;
    float capacity;
public:
    gridSquare() {};

    std::vector<gridSquare*> &getNeighbors();
    int addNeighbor(gridSquare* cell);
    int countNeighborState(squareState state);

    squareState getState();


private:
    std::vector<gridSquare*> neighbors = std::vector<gridSquare*>({});
   
};




