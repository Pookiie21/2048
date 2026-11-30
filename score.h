#pragma once
class Score {
private:
    int current_score_;
    int best_score_;

public:
    Score();

    int getValue() const;
    void setValue(int value);  
    void displayScore() const;
};


