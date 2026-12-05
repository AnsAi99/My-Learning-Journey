#include <iostream>
#include <cstdlib>
using namespace std;
enum encharType
{
    smallLetter = 1,
    capitalLetter = 2,
    spacialCharecter = 3,
    digit = 4
};
int GetNum(string message)
{
    int num;
    do
    {
        cout << message << endl;
        cin >> num;
    } while (num <= 0);
    return num;
}
char random(int min, int max)
{
    int randomNum = rand() % (-min + max + 1) + min;
    return randomNum;
}
char getRandomChar(char type)
{
    switch (type)
    {
    case encharType::smallLetter:
        return char(random(97, 122));
    case encharType::capitalLetter:
        return char(random(65, 90));
    case encharType::spacialCharecter:
        return char(random(33, 47));
    case encharType::digit:
        return char(random(48, 57));
    default:
        break;
    }
    return '/0';
}
string generateWord(short len, encharType type)
{
    string word = "";
    for (int i = 0; i < len; i++)
    {
        word += getRandomChar(type);
    }
    return word;
}
string generateKey()
{
    string key = "";
    key = key + generateWord(4, encharType::capitalLetter) + "-";
    key = key + generateWord(4, encharType::capitalLetter) + "-";
    key = key + generateWord(4, encharType::capitalLetter) + "-";
    key = key + generateWord(4, encharType::capitalLetter);
    return key;
}
void PrintKeys(int numOfKeys)
{
    for (int i = 0; i < numOfKeys; i++)
    {
        cout << "key [" << i + 1 << "]: " << generateKey() << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));
    PrintKeys(GetNum("how many keys you want:"));
}