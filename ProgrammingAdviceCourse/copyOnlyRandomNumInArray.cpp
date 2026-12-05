#include <iostream>
#include <cmath>
using namespace std;
enum enPrimeNumber
{
    primeNumber = 1,
    notPrimeNumber = 2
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
int random(int min, int max)
{
    int randomNum = rand() % (-min + max + 1) + min;
    return randomNum;
}
void fillMatByRandValues(int a[100], int &matLen)
{
    cout << "how many elements you want to enter " << endl;
    cin >> matLen;
    for (int i = 0; i < matLen; i++)
    {
        a[i] = random(1, 100);
    }
}
void printArray(int a[], int matLen)
{
    for (int i = 0; i < matLen; i++)
    {
        cout << a[i] << "  ";
    }
    cout << "\n";
}
enPrimeNumber checkPrimeNum(int num)
{

    int n = sqrt(num);

    for (int j = 2; j <= n; j++)
    {

        if (num % j == 0)
        {
            return enPrimeNumber::notPrimeNumber;
        }
    }
    return enPrimeNumber::primeNumber;
}
void copyPrimeNumInArray(int a[100], int copiedArray[100], int matLen, int &copiedArrayLen)
{
    copiedArrayLen = 0;
    for (int i = 0; i < matLen; i++)
    {
        if (checkPrimeNum(a[i]) == enPrimeNumber::primeNumber)
        {
            copiedArray[copiedArrayLen] = a[i];
            copiedArrayLen++;
        }
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int a[100], copiedArray[100];
    int matLen = 0, copiedArrayLen = 0;
    fillMatByRandValues(a, matLen);
    printArray(a, matLen);
    cout << "the array after copy :" << endl;
    copyPrimeNumInArray(a, copiedArray, matLen, copiedArrayLen);
    printArray(copiedArray, copiedArrayLen);
}