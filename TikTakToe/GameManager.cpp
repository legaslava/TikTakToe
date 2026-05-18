#include "GameManager.h"
#include "HumanPlayer.h"
#include "AIPlayer.h"
#include <iostream>
#include <limits>

GameManager::GameManager() : playerX(nullptr), playerO(nullptr), currentPlayer(nullptr) {}

GameManager::~GameManager() {
    delete playerX;
    delete playerO;
}

void GameManager::startGame() {
    std::cout << "=== ХРЕСТИКИ-НУЛИКИ ===\n\n";

    int mode;
    std::cout << "Оберіть режим гри:\n1. Гравець проти гравця\n2. Гравець проти комп'ютера\nВаш вибір: ";
    std::cin >> mode;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    if (mode == 1) {
        playerX = new HumanPlayer("Гравець X", 'X');
        playerO = new HumanPlayer("Гравець O", 'O');
    }
    else {
        playerX = new HumanPlayer("Гравець X", 'X');
        playerO = new AIPlayer("Комп'ютер (O)", 'O');
    }

    currentPlayer = playerX;
    board.clear();

    std::cout << "\nГра розпочата! Гравець X починає.\n\n";

    while (true) {
        displayBoard();

        // === Основний хід ===
        std::cout << "Хід: " << currentPlayer->getName() << " (" << currentPlayer->getSymbol() << ")\n";
        currentPlayer->makeMove(board);

        // Перевірка результату після ходу
        char winner = getGameResult();
        if (winner != '\0' || board.isFull()) {
            displayBoard();
            if (winner == 'X' || winner == 'O') {
                std::cout << "=== ПЕРЕМОГА! "
                    << (winner == 'X' ? playerX->getName() : playerO->getName())
                    << " (" << winner << ") ===\n";
            }
            else {
                std::cout << "=== НІЧИЯ! ===\n";
            }
            break;
        }

        switchPlayer();
    }
}

void GameManager::playTurn() {
    currentPlayer->makeMove(board);
}

void GameManager::switchPlayer() {
    currentPlayer = (currentPlayer == playerX) ? playerO : playerX;
}

char GameManager::getGameResult() const {
    return board.checkWinner();
}

void GameManager::displayBoard() const {
    board.print();
}