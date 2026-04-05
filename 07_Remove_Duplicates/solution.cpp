#include <iostream>
#include <set>
using namespace std;
int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4};
    int n = 6;
    set<int> s(arr, arr + n);
    for (auto x : s)
        cout << x << " ";
}