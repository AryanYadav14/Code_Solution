#include <iostream>
#include <vector>
using namespace std;

int findTotal(vector<int>& arr)
{
    int lMax = 0, rMax = 0;
    int total = 0;

    int l = 0;
    int r = arr.size() - 1;

    while (l < r)
    {
        if (arr[l] <= arr[r])
        {
            if (lMax > arr[l])
            {
                total += lMax - arr[l];
            }
            else
            {
                lMax = arr[l];
            }

            l++;
        }
        else
        {
            if (rMax > arr[r])
            {
                total += rMax - arr[r];
            }
            else
            {
                rMax = arr[r];
            }

            r--;
        }
    }

    return total;
}

int main()
{
    vector<int> arr = {4, 2, 0, 3, 2, 5};

    cout << findTotal(arr);

    return 0;
}