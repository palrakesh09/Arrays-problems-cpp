#include <iostream>
using namespace std;
int main()
{
    int prices[] = {7, 1, 5, 3, 6, 4};
    int minP = prices[0], profit = 0;
    for (int i = 1; i < 6; i++)
    {
        minP = min(minP, prices[i]);
        profit = max(profit, prices[i] - minP);
    }
    cout << "Max Profit:" << profit;
}