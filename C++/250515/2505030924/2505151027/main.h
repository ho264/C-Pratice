#pragma once

class Global {
private:
    static int Score;
    static int Score1;
    static int Score2;

public:
    static void SetScore(int value) {
        Score = value;
    }

    static int GetScore() {
        return Score;
    }
};