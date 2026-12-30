#include <iostream>
using namespace std;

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

int main()
{
    drawBoard();

    return 0;
}