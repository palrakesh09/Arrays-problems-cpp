#include <iostream>
using namespace std;
int main()
{
    int arr[] = {2, 2, 1, 1, 2, 2, 2};
    int count = 0, candidate;
    for (int i = 0; i < 7; i++)
    {
        if (count == 0)
            candidate = arr[i];
        count += (arr[i] == candidate) ? 1 : -1;
    }
    cout << "Majority:" << candidate;
}