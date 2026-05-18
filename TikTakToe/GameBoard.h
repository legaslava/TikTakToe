#ifndef GAMEBOARD_H
#define GAMEBOARD_H

#include <iostream>

class GameBoard {
private:
    char cells[3][3];

public:
    GameBoard();
    void clear();
    bool makeMove(int row, int col, char symbol);
    bool isCellEmpty(int row, int col) const;
    char checkWinner() const;
    bool isFull() const;
    void print() const;
    char getCell(int row, int col) const;
    // мнбхи лернд
    void undoMove(int row, int col);
};

#endif // GAMEBOARD_H