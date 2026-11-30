#include "Tile.h"

Tile::Tile() {
    value_ = 0;
}

int Tile::getValue() const {
    return value_;
}

void Tile::setValue(int value) {
    value_ = value;
}

bool Tile::isEmpty() const {
    return value_ == 0;

}
