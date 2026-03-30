#include <iostream>
#include <windows.h>
#include <locale.h>
using namespace std;

void gotoxy(short x, short y)
{
    COORD coord = {x, y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main()
{
    setlocale(LC_ALL, "");

    string msg;
    cout << "Digite uma mensagem: ";
    getline(cin, msg);

    int col = 40 - (msg.size() / 2);

    gotoxy(col, 5);
    cout << msg;

    Sleep(1000);

    for (int i = 0; i < msg.size(); i++)
    {
        for (int linha = 5; linha <= 20; linha++)
        {
            gotoxy(col + i, linha);
            cout << msg[i];
            Sleep(50);

            if (linha < 20)
            {
                gotoxy(col + i, linha);
                cout << " ";
            }
        }
    }

    return 0;
}