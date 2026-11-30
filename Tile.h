#pragma once

class Tile {
private:
    int value_;

public:
    Tile();

    int getValue() const;
    void setValue(int value);
    bool isEmpty() const;
};