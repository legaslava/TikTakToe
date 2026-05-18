#include "HumanPlayer.h"
#include <iostream>

HumanPlayer::HumanPlayer(const std::string& name, char symbol)
    : Player(name, symbol) {
}

void HumanPlayer::makeMove(GameBoard& board) {
    int row, col;
    bool validMove = false;

    while (!validMove) {
        std::cout << name << " (" << symbol << "), введіть хід (рядок стовпець 1-3): ";
        std::cin >> row >> col;
        row--; col--; // 0-based індекс

        if (board.makeMove(row, col, symbol)) {
            validMove = true;
        }
        else {
            std::cout << "Некоректний хід! Спробуйте ще раз.\n";
        }
    }
}