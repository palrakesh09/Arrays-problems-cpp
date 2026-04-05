#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, -2, 3, -4, 5, -6};
    int pos[3], neg[3], p = 0, n = 0;
    for (int i = 0; i < 6; i++)
    {
        if (arr[i] >= 0)
            pos[p++] = arr[i];
        else
            neg[n++] = arr[i];
    }
    for (int i = 0; i < 3; i++)
    {
        cout << pos[i] << " " << neg[i] << " ";
    }
}