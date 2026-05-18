#include "GameBoard.h"

GameBoard::GameBoard() {
    clear();
}

void GameBoard::clear() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cells[i][j] = ' ';
        }
    }
}

bool GameBoard::makeMove(int row, int col, char symbol) {
    if (row < 0 || row > 2 || col < 0 || col > 2 || !isCellEmpty(row, col)) {
        return false;
    }
    cells[row][col] = symbol;
    return true;
}

bool GameBoard::isCellEmpty(int row, int col) const {
    return cells[row][col] == ' ';
}

char GameBoard::checkWinner() const {
    // Перевірка рядків і стовпців
    for (int i = 0; i < 3; i++) {
        if (cells[i][0] != ' ' && cells[i][0] == cells[i][1] && cells[i][1] == cells[i][2])
            return cells[i][0];
        if (cells[0][i] != ' ' && cells[0][i] == cells[1][i] && cells[1][i] == cells[2][i])
            return cells[0][i];
    }
    // Перевірка діагоналей
    if (cells[0][0] != ' ' && cells[0][0] == cells[1][1] && cells[1][1] == cells[2][2])
        return cells[0][0];
    if (cells[0][2] != ' ' && cells[0][2] == cells[1][1] && cells[1][1] == cells[2][0])
        return cells[0][2];
    return '\0';
}

bool GameBoard::isFull() const {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (cells[i][j] == ' ') return false;
        }
    }
    return true;
}

void GameBoard::print() const {
    std::cout << "   1   2   3\n";
    for (int i = 0; i < 3; i++) {
        std::cout << i + 1 << "  ";
        for (int j = 0; j < 3; j++) {
            std::cout << cells[i][j];
            if (j < 2) std::cout << " | ";
        }
        std::cout << "\n";
        if (i < 2) std::cout << "  ---+---+---\n";
    }
    std::cout << "\n";
}

char GameBoard::getCell(int row, int col) const {
    return cells[row][col];
}

void GameBoard::undoMove(int row, int col) {
    if (row >= 0 && row < 3 && col >= 0 && col < 3) {
        cells[row][col] = ' ';
    }
}