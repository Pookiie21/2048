#include "Score.h"

Score::Score() {
    current_score_ = 0;
    best_score_ = 0;
}

int Score::getCurrent() const {
    return current_score_;
}

int Score::getBest() const {
    return best_score_;
}

void Score::reset() {
    current_score_ = 0;
}

void Score::add(int points) {
    current_score_ += points;
    if (current_score_ > best_score_) {
        best_score_ = current_score_;
    }
}
