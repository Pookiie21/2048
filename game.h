#pragma once
#include "score.h"
#include "Grid.h"

class Game{
    public:
    Game(Score score, Grid grid, bool won,bool over);
    void start();
    bool isWon();
    void restart();
    Grid getGrid();
    Score getScore();

    private:
    Score score_;
    Grid grid_;
    bool won_;
    bool over_;
};
