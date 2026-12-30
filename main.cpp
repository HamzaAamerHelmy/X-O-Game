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

void RunApp()
{
    drawBoard();
}

int main()
{
    RunApp();

    return 0;
}