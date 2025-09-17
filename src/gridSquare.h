#pragma once
#include "constants.h"
#include <SFML/Graphics.hpp>


enum squareState {
    DEAD,
    DYING,
    ALIVE,
    GROWING
};



class Environment;

class gridSquare {
public:

    std::vector<gridSquare*> &getNeighbors();
    int addNeighbor(gridSquare* cell);
    int countNeighborState(squareState state);

    squareState getState();

public:
    //Environment &Parent;
    int log_pos[2];
    sf::RectangleShape shape;
    squareState state;
    float capacity;

private:
    std::vector<gridSquare*> neighbors;






};