#include <bits/stdc++.h>
using namespace std;

vector<int> nextGreaterElement(vector<int>& arr)
{
    int n = arr.size();

    stack<int> st;              // stores indices
    vector<int> ans(n, -1);

    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] < arr[i])
        {
            ans[st.top()] = arr[i];
            st.pop();
        }

        st.push(i);
    }

    // Elements still in the stack have no NGE
    while (!st.empty())
    {
        ans[st.top()] = -1;
        st.pop();
    }

    return ans;
}

int main()
{
    vector<int> arr = {6, 0, 8, 1, 3};

    vector<int> ans = nextGreaterElement(arr);

    for (int x : ans)
    {
        cout << x << " ";
    }

    return 0;
}