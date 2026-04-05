#include <iostream>
using namespace std;
int main()
{
    int arr[] = {5, 2, 9, 1, 7};
    int n = 5;
    int maxVal = arr[0], minVal = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > maxVal)
            maxVal = arr[i];
        if (arr[i] < minVal)
            minVal = arr[i];
    }
    cout << "Max: " << maxVal << "\nMin: " << minVal;
}