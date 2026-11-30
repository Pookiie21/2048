#pragma once

#include "Tile.h"
#include "Score.h"

const int SIZE = 4;

class Grid {
private:
    Tile tiles_[SIZE][SIZE];
    int idtile;     // nombre de tuiles apparues depuis le debut
    int size_;      // taille de la grille (4)

public:
    Grid();

    void displayGrid() const;
    void reset();
    void spawnTile();
    int move(char direction);   // 'z' haut, 's' bas, 'q' gauche, 'd' droite -> renvoie les points gagnes
    bool hasMovesAvailable() const;
};
