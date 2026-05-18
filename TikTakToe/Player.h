#ifndef PLAYER_H
#define PLAYER_H

#include "GameBoard.h"
#include <string>

class Player {
protected:
    std::string name;
    char symbol;

public:
    Player(const std::string& playerName, char playerSymbol);
    virtual ~Player() = default;
    virtual void makeMove(GameBoard& board) = 0;
    char getSymbol() const;
    std::string getName() const;
};

#endif // PLAYER_H