#pragma once
#include "gridSquare.h"


class gridSquare {

    int log_pos[2];
    sf::RectangleShape shape;
    squareState state;
    float capacity;
    //Environment &Parent;


    std::vector<gridSquare*> neighbors = std::vector<gridSquare*>({});
    

    gridSquare() {
        return;
    };
    
    

    int addNeighbor(gridSquare* cell) {
        neighbors.push_back(cell);
        return neighbors.size();
    };

    int countNeighborState(squareState state) {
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

    std::array<gridSquare, 4>& getNeighbors() {
        return &neighbors;
    }

    

};
