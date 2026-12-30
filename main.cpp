#include <iostream>
using namespace std;

void resetScreen()
{
    system("cls");
}

void drawBoard()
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

void RunApp()
{
    drawBoard();
}

int main()
{
    RunApp();

    return 0;
}