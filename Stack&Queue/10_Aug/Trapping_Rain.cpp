#include <bits/stdc++.h>
using namespace std;

int trap(vector<int>& arr)
{
    int n = arr.size();

    vector<int> prefixMax(n);
    vector<int> suffixMax(n);

    // Build prefix maximum array
    prefixMax[0] = arr[0];

    for (int i = 1; i < n; i++)
    {
        prefixMax[i] = max(prefixMax[i - 1], arr[i]);
    }

    // Build suffix maximum array
    suffixMax[n - 1] = arr[n - 1];

    for (int i = n - 2; i >= 0; i--)
    {
        suffixMax[i] = max(suffixMax[i + 1], arr[i]);
    }

    // Calculate trapped water
    int total = 0;

    for (int i = 0; i < n; i++)
    {
        int leftMax = prefixMax[i];
        int rightMax = suffixMax[i];

        if (arr[i] < leftMax && arr[i] < rightMax)
        {
            total += min(leftMax, rightMax) - arr[i];
        }
    }

    return total;
}

int main()
{
    vector<int> arr = {2, 1, 0, 5, 3};

    cout << trap(arr) << endl;

    return 0;
}