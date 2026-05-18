#ifndef AIPLAYER_H
#define AIPLAYER_H

#include "Player.h"

class AIPlayer : public Player {
public:
    AIPlayer(const std::string& name, char symbol);
    void makeMove(GameBoard& board) override;

private:
    int minimax(GameBoard& board, bool isMaximizing, char aiSymbol, char humanSymbol);
    int evaluate(GameBoard& board, char aiSymbol, char humanSymbol);
};

#endif // AIPLAYER_H