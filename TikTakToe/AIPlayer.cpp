#include "AIPlayer.h"
#include <climits>
#include <algorithm>

AIPlayer::AIPlayer(const std::string& name, char symbol)
    : Player(name, symbol) {
}

int AIPlayer::evaluate(GameBoard& board, char aiSymbol, char humanSymbol) {
    char winner = board.checkWinner();
    if (winner == aiSymbol) return 10;
    if (winner == humanSymbol) return -10;
    if (board.isFull()) return 0;
    return 0;
}

void AIPlayer::makeMove(GameBoard& board) {
    int bestScore = INT_MIN;
    int bestRow = -1, bestCol = -1;
    char aiSymbol = getSymbol();
    char humanSymbol = (aiSymbol == 'X') ? 'O' : 'X';

    std::cout << name << " (" << aiSymbol << ") думає...\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board.isCellEmpty(i, j)) {
                board.makeMove(i, j, aiSymbol);
                int moveScore = minimax(board, false, aiSymbol, humanSymbol);
                board.undoMove(i, j);   

                if (moveScore > bestScore) {
                    bestScore = moveScore;
                    bestRow = i;
                    bestCol = j;
                }
            }
        }
    }

    if (bestRow != -1 && bestCol != -1) {
        board.makeMove(bestRow, bestCol, aiSymbol);
        std::cout << name << " зробив хід у клітинку (" << bestRow + 1 << ", " << bestCol + 1 << ")\n";
    }
}

int AIPlayer::minimax(GameBoard& board, bool isMaximizing, char aiSymbol, char humanSymbol) {
    char winner = board.checkWinner();
    if (winner == aiSymbol) return 10;
    if (winner == humanSymbol) return -10;
    if (board.isFull()) return 0;

    if (isMaximizing) {
        int best = INT_MIN;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board.isCellEmpty(i, j)) {
                    board.makeMove(i, j, aiSymbol);
                    best = std::max(best, minimax(board, false, aiSymbol, humanSymbol));
                    board.undoMove(i, j);        
                }
            }
        }
        return best;
    }
    else {
        int best = INT_MAX;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board.isCellEmpty(i, j)) {
                    board.makeMove(i, j, humanSymbol);
                    best = std::min(best, minimax(board, true, aiSymbol, humanSymbol));
                    board.undoMove(i, j);        
                }
            }
        }
        return best;
    }
}