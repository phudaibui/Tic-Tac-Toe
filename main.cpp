#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
using namespace std;

void drawBoard(char *spaces);
void playerMove(char *space, char player, std::vector<int> *occupiedSpaces);
void computerMove(char *space, char computer,  std::vector<int> *occupiedSpaces);
bool checkPlayerWin(char *spaces);
bool checkComputerWin(char *spaces);

int main() {
    char spaces[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    char charPlayer = 'X';
    char charComputer = 'O';
    bool running = true;
    vector<int> occupiedSpaces;
    drawBoard(spaces);

    while (running){
        playerMove(spaces, charPlayer, &occupiedSpaces);
        computerMove(spaces, charComputer, &occupiedSpaces);
        drawBoard(spaces);
        for (int num : occupiedSpaces){
            cout << num << endl;
        }
        if (checkPlayerWin(spaces)){
            cout << "You are the winner!" << endl;
            running = false;
        }
        if (checkComputerWin(spaces)){
            cout << "You loses!" << endl;
            running = false;
        }
    }
    return 0;
}

void drawBoard(char *spaces){
    cout << endl;
    cout << "     |     |     " << endl;
    cout << "  "<< spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2]<< "  " << endl;
    cout << "_____|_____|_____" << endl;
    cout << "     |     |     " << endl;
    cout << "  "<< spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5]<< "  " << endl;
    cout << "_____|_____|_____" << endl;
    cout << "     |     |     " << endl;
    cout << "  "<< spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8]<< "  " << endl;
    cout << "     |     |     " << endl;
    cout << endl;
}

void playerMove(char *spaces, char player, std::vector<int> *occupiedSpaces){
    int move;
    cout << "Enter your move(1-9): ";
    cin >> move;
    while (move < 0 || move > 9){
        cout << "Enter your move(1-9) ";
        cin >> move;
    }
    occupiedSpaces->push_back(move);
    spaces[move] = player;   
}

void computerMove(char *spaces, char computer,  std::vector<int> *occupiedSpaces){
    srand(time(0));
    int randMove = rand() % 9;
    for (int num : *occupiedSpaces){
        while (randMove == num){
            randMove = rand() % 9;
        }
    }
    occupiedSpaces->push_back(randMove);
    spaces[randMove] = computer;
}

bool checkPlayerWin(char *spaces){
    if (spaces[0] == 'X' && spaces[1] == 'X' && spaces[2] == 'X'){
        return true; 
    }
    if (spaces[3] == 'X' && spaces[4] == 'X' && spaces[5] == 'X'){
        return true; 
    }
    if (spaces[6] == 'X' && spaces[7] == 'X' && spaces[8] == 'X'){
        return true; 
    }
    if (spaces[0] == 'X' && spaces[4] == 'X' && spaces[8] == 'X'){
        return true; 
    }
    if (spaces[2] == 'X' && spaces[4] == 'X' && spaces[6] == 'X'){
        return true; 
    }
    return false;
}

bool checkComputerWin(char *spaces){
    if (spaces[0] == 'O' && spaces[1] == 'O' && spaces[2] == 'O'){
        return true; 
    }
    if (spaces[3] == 'O' && spaces[4] == 'O' && spaces[5] == 'O'){
        return true; 
    }
    if (spaces[6] == 'O' && spaces[7] == 'O' && spaces[8] == 'O'){
        return true; 
    }
    if (spaces[0] == 'O' && spaces[4] == 'O' && spaces[8] == 'O'){
        return true; 
    }
    if (spaces[2] == 'O' && spaces[4] == 'O' && spaces[6] == 'O'){
        return true; 
    }
    return false;
}
