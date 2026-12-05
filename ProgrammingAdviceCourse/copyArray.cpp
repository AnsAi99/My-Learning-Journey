#include <iostream>
using namespace std;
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
void fillMat(int a[100], int &matLen)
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
void copyArray(int a[100], int copiedArray[100], int matLen)
{

    for (int i = 0; i < matLen; i++)
    {
        copiedArray[i] = a[i];
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int a[100], copiedArray[100];
    int matLen = 0;
    fillMat(a, matLen);
    printArray(a, matLen);
    cout << "the array after copy :" << endl;
    copyArray(a, copiedArray, matLen);
    printArray(copiedArray, matLen);
}