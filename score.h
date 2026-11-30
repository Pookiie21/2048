#pragma once
class Score {
private:
    int value_score_;
    int best_score_;
public:
    Score();
    int getCurrent() const;
    int getBest() const;
    void reset();            
    void add(int points);     
};
