#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> findNSE(vector<int>& arr)
{
    int n = arr.size();
    vector<int> nse(n);

    stack<int> st;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && arr[st.top()] >= arr[i])
        {
            st.pop();
        }

        if (st.empty())
            nse[i] = n;
        else
            nse[i] = st.top();

        st.push(i);
    }

    return nse;
}

vector<int> findPSE(vector<int>& arr)
{
    int n = arr.size();
    vector<int> pse(n);

    stack<int> st;

    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] > arr[i])
        {
            st.pop();
        }

        if (st.empty())
            pse[i] = -1;
        else
            pse[i] = st.top();

        st.push(i);
    }

    return pse;
}

int sumSubarrayMins(vector<int>& arr)
{
    int n = arr.size();

    vector<int> nse = findNSE(arr);
    vector<int> pse = findPSE(arr);

    long long total = 0;
    long long mod = 1e9 + 7;

    for (int i = 0; i < n; i++)
    {
        long long left = i - pse[i];
        long long right = nse[i] - i;

        total = (total + left * right * arr[i]) % mod;
    }

    return total;
}

int main()
{
    vector<int> arr = {3, 1, 2, 4};

    cout << sumSubarrayMins(arr);

    return 0;
}