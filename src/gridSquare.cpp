#pragma once
#include "gridSquare.h"




int gridSquare::addNeighbor(gridSquare* cell) {
    neighbors.push_back(cell);
    return neighbors.size();
};

int gridSquare::countNeighbors(squareState state) {
    int i = 0;
    for(gridSquare* neighbor : neighbors) {
        if(neighbor->getState() == state) {
            i++;
        }
    }
    return i;
};



squareState gridSquare::getState() {
    return state;
};

