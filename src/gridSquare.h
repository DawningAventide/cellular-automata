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
    int addNeighbor(gridSquare* cell);
    int countNeighbors(squareState state);
    squareState getState();
public:
    std::vector<gridSquare*> neighbors;
    int log_pos[2];
    sf::RectangleShape shape;
    squareState state;
    float capacity;






};