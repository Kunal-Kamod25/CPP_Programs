// #ifndef MYHEADFILE_H
// #define MYHEADFILE_H

#include <bits/stdc++.h>
#include "Queen.hpp"
// #include "Board.cpp"
using namespace std;

class Board {
    // int row , column;
    static const int N = 8;
    char board[N][N];

    // vector<Queen> Q[N];
    Queen Q[N];

public:
    Board();
    //Wrapper over SolveRec()
        int getN();
        bool Solve();
        bool SolveRecursively(int);
        bool isSafe(int,int);
        void displayBoard();
};
// #endif