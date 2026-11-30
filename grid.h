#pragma once

#include "Tile.h"
#include "Score.h"

const int SIZE = 4;

class Grid {
private:
    Tile tiles_[SIZE][SIZE];
    int idtile;     
    int size_;     

public:
    Grid();

    void displayGrid() const;
    void reset();
    void spawnTile();
    int move(char direction);   
    bool hasMovesAvailable() const;
};
