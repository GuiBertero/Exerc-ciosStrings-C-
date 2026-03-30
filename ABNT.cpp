#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <locale.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    ifstream arq("nomes.txt");

    if (!arq.is_open())
    {
        cout << "Erro ao abrir arquivo!" << endl;
        return 1;
    }

    string linha;

    while (getline(arq, linha))
    {
        vector<string> partes;
        stringstream ss(linha);
        string palavra;

        while (ss >> palavra)
        {
            partes.push_back(palavra);
        }

        string sobrenome = partes.back();
        partes.pop_back();

        for (char &c : sobrenome)
            c = toupper(c);

        cout << sobrenome << ", ";

        cout << partes[0] << " ";

        for (int i = 1; i < partes.size(); i++)
        {
            cout << (char)toupper(partes[i][0]) << ". ";
        }

        cout << endl;
    }

    arq.close();
    return 0;
}