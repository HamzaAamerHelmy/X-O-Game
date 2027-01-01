#include <iostream>
#include <conio.h>
using namespace std;

char board[3][3];

enum enGameMode 
{ 
     PlayerVsPlayer = 1,
     PlayerVsComputer = 2
};

int randomNumber(int from, int to)
{
    to += 1;
    int randNum = rand() % (to - from) + from;
    return randNum;
}

void resetScreen()
{
    system("cls");
}

void drawBoard(char board[3][3])
{
    for (int i = 1; i <= 3; i++)
    {
        cout << "------------------------------------" << endl;
        for (int i = 1; i <= 3; i++)
        {
            cout << "|           |           |          |" << endl;
        }
    }
    cout << "------------------------------------" << endl;
}

void printMainMenuScreen()
{
    resetScreen();

    cout << "========================================" << endl
         << endl;
    cout << "                 X-O Game               " << endl
         << endl;
    cout << "========================================" << endl
         << endl
         << endl;
    cout << "       1. Start Game" << endl;
    cout << "       2. How To Play" << endl;
    cout << "       3. Exit" << endl
         << endl
         << endl;
    cout << "========================================" << endl
         << endl;
}

short readMainMenuChoose()
{
    short userInput = 0;

    do
    {
        cout << "Choose: ";
        cin >> userInput;

        if (userInput > 3 || userInput < 1)
        {
            cout << "Wrong Input!" << endl;
            cout << "Please Enter A valid Number ..." << endl
                 << endl;
        }

    } while (userInput > 3 || userInput < 1);

    return userInput;
}

void pageHowToPlay()
{
     resetScreen();
    cout << "========================================" << endl
         << endl;
    cout << "               HOW TO PLAY              " << endl
         << endl;
    cout << "========================================" << endl
         << endl
         << endl;

    cout << "1. You can play against another player or against the computer" << endl << endl;

    cout << "2. Player 1 uses (X)." << endl << endl;

    cout << "3. Player 2 or Computer uses (O)." << endl << endl;

    cout << "4. Players take turns choosing an available cell." << endl << endl;

    cout << "5. The first to get 3 marks in a row, column, or diagonal wins!" << endl << endl;

    cout << "6. If all cells are filled and no one wins, the ends in a draw." << endl << endl;
    
    cout << "Press any key to return...";
    char input = _getch();
}

enGameMode chooseGameMode()
{
     resetScreen();
     int userInput = 0;
     do
     {
          cout << "Game Modes:" << endl;
          cout << "     [1] Player vs Player" << endl;
          cout << "     [2] Player vs Computer" << endl;
     
          cout << "Choose: ";
          cin >> userInput;

          if (userInput < 1 || userInput > 2)
          {
               cout << "Wrong Input!" << endl;
               cout << "Please enter a valid number..." << endl;
               resetScreen();
          }
          
     } while (userInput < 1 || userInput > 2);
     return (enGameMode)userInput;
}

int fillComputerInput()
{
     return randomNumber(1, 9);
}

enGameMode checkGameMode(enGameMode gameMode)
{
     if (gameMode == enGameMode::PlayerVsComputer)
     {
          return (enGameMode)fillComputerInput();
     }
     return enGameMode::PlayerVsPlayer;
}

void startGame()
{
     int playerInputPosition = 0;
     enGameMode gameMode = chooseGameMode();

     do
     {
          drawBoard(board);

          cout << "Player 1 (X): ";
          cin >> playerInputPosition;

     
          if (checkGameMode(gameMode) == enGameMode::PlayerVsPlayer)
          {
               int player2InputPosition = 0;
               cout << "Player 2 (O): ";
               cin >> player2InputPosition;
          }

     } while (playerInputPosition > 9 || playerInputPosition < 1);
     
}

void playGame()
{
     short choose = 0;
     
     
     while (choose != 3)
     {
          printMainMenuScreen();
          choose = readMainMenuChoose();

          if (choose == 1)
          {
               startGame();
          }
          else if (choose == 2)
          {
               pageHowToPlay();
               continue;
          }
          else
          {
               exit(0);
          }
     }
}

void RunApp()
{
    playGame();
}

int main()
{
    RunApp();

    return 0;
}