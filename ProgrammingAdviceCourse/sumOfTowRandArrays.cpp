#include <iostream>
#include <cmath>
using namespace std;
int GetPositiveNum(string message)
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
void sumArray(int array1[], int array2[], int summationArray[], int matLen)
{
    for (int i = 0; i < matLen; i++)
    {
        summationArray[i] = array1[i] + array2[i];
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int array1[100], array2[100], summationArray[100];
    int matLen = GetPositiveNum("please enter array length");
    fillMatByRandValues(array1, matLen);
    cout << "the first array is :" << endl;
    printArray(array1, matLen);
    fillMatByRandValues(array2, matLen);
    cout
        << "the second array is:" << endl;
    printArray(array2, matLen);
    sumArray(array1, array2, summationArray, matLen);
    cout << "the sum of arrays is :" << endl;
    printArray(summationArray, matLen);
}