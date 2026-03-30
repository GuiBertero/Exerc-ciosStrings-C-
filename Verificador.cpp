#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    string msg, limpa = "", invertida = "";

    cout << "Digite uma mensagem: ";
    getline(cin, msg);

    for (char c : msg)
    {
        if (c != ' ')
        {
            limpa += tolower(c);
        }
    }

    for (int i = limpa.size() - 1; i >= 0; i--)
    {
        invertida += limpa[i];
    }

    if (limpa == invertida)
        cout << "É um palíndromo!" << endl;
    else
        cout << "Não é um palíndromo!" << endl;

    return 0;
}