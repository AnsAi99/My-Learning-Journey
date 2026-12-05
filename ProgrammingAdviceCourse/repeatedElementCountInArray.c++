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
void fillMat(int a[], int &matLen)
{
    cout << "how many elements you want to enter " << endl;
    cin >> matLen;
    for (int i = 0; i < matLen; i++)
    {
        cout << "please enter " << i + 1 << " element" << endl;
        cin >> a[i];
    }
}
int arrayTimeRepeated(int a[], int Num, int matLen)
{
    int counter = 0;
    for (int i = 0; i < matLen; i++)
        if (a[i] == Num)
            counter++;

    return counter;
}
void printArray(int a[], short matLen)
{
    for (int i = 0; i < matLen; i++)
    {
        cout << a[i] << "  ";
    }
    cout << "\n";
}
int main()
{
    int a[100];
    int matLen;
    fillMat(a, matLen);
    int checkedNum = GetNum("enter a number you want to check");
    printArray(a, matLen);
    cout << "\n number " << checkedNum << " has repeated " << arrayTimeRepeated(a, checkedNum, matLen) << " times" << endl;
}
