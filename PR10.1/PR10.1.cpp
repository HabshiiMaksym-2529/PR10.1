#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

using namespace std;

bool OpenFile(ifstream& fin, const string& filename);
bool HasFourAdjacentEqualChars(ifstream& fin);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    ifstream fin;
    string filename = "t.txt";

    if (!OpenFile(fin, filename))
    {
        cout << "Не вдалося відкрити файл " << filename << endl;
        return 1;
    }

    if (HasFourAdjacentEqualChars(fin))
        cout << "У файлі є чотири сусідні однакові символи." << endl;
    else
        cout << "У файлі немає чотирьох сусідніх однакових символів." << endl;

    fin.close();

    return 0;
}

bool OpenFile(ifstream& fin, const string& filename)
{
    fin.open(filename);
    return fin.is_open();
}

bool HasFourAdjacentEqualChars(ifstream& fin)
{
    char current, previous;
    int count = 1;

    if (!fin.get(previous))
        return false;

    while (fin.get(current))
    {
        if (current == previous)
        {
            count++;
            if (count == 4)
                return true;
        }
        else
        {
            count = 1;
            previous = current;
        }
    }

    return false;
}