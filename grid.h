#pragma once
#include "Tile.h"
#include "Score.h"


const int SIZE = 4;
class Grid {
private:
    Tile tiles_[SIZE][SIZE];
    int slideLine(int line[SIZE]);
public:
    Grid();
    void displayGrid() const;
    void addRandomTile();
    bool move(char direction, Score& score);
    bool canMove() const;
    bool hasWon() const;
