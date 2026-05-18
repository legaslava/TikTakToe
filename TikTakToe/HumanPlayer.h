#ifndef HUMANPLAYER_H
#define HUMANPLAYER_H

#include "Player.h"

class HumanPlayer : public Player {
public:
    HumanPlayer(const std::string& name, char symbol);
    void makeMove(GameBoard& board) override;
};

#endif // HUMANPLAYER_H