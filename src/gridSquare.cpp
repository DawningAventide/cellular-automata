#pragma once
#include "gridSquare.h"


class gridSquare {

    int log_pos[2];
    sf::RectangleShape shape;
    squareState state;
    float capacity;



    std::vector<gridSquare*> neighbors;

    int addNeighbor(gridSquare* cell) {
        neighbors.push_back(cell);
        return neighbors.size();
    };

    int countNeighbors(squareState state) {
        int i = 0;
        for(gridSquare* neighbor : neighbors) {
            if(neighbor->getState() == state) {
                i++;
            }
        }
        return i;
    };


    squareState getState() {
        return state;
    };

};
