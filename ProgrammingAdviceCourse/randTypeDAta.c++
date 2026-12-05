#include <iostream>
#include <cstdlib>
using namespace std;
enum encharType
{
    smallLetter = 1,
    capitalLetter = 2,
    spacialCharecter = 3,
    digit = 4
}

int
getCharType(int min, int max)
{
    int randomNum = rand() % (-min + max + 1) + min;
    return randomNum;
}
char getRandomChar(char type)
{
    switch (type)
    {
    case encharType::smallLetter:
        return char(getCharType(97, 122));
    case encharType::capitalLetter:
        return char(getCharType(65, 90));
    case encharType::spacialCharecter:
        return char(getCharType(33, 47));
    case encharType::digit:
        return char(getCharType(48, 57));
    default:
        break;
    }
}
int main()
{
    srand((unsigned)time(NULL));
    cout << getRandomChar(encharType::smallLetter);
    cout << getRandomChar(encharType::capitalLetter);
    cout << getRandomChar(encharType::spacialCharecter);
    cout << getRandomChar(encharType::digit);
}