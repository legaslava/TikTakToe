#ifndef GAMEMANAGER_H
#define GAMEMANAGER_H

#include "GameBoard.h"
#include "Player.h"

class GameManager {
private:
    GameBoard board;
    Player* playerX;
    Player* playerO;
    Player* currentPlayer;

public:
    GameManager();
    ~GameManager();
    void startGame();
    void playTurn();
    void switchPlayer();
    char getGameResult() const;
    void displayBoard() const;
};

#endif // GAMEMANAGER_H