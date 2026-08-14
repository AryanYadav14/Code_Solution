#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {2, 1, 5, 6, 2, 3};
    int n = arr.size();

    vector<int> nse(n, n);
    vector<int> pse(n, -1);

    // Find NSE
    stack<int> st;

    for(int i = 0; i < n; i++)
    {
        while(!st.empty() && arr[i] < arr[st.top()])
        {
            nse[st.top()] = i;
            st.pop();
        }

        st.push(i);
    }

    // Empty the stack
    while(!st.empty())
    {
        st.pop();
    }

    // Find PSE
    for(int i = 0; i < n; i++)
    {
        while(!st.empty() && arr[i] <= arr[st.top()])
        {
            st.pop();
        }

        if(!st.empty())
        {
            pse[i] = st.top();
        }

        st.push(i);
    }

    // Find maximum area
    int maxArea = 0;

    for(int i = 0; i < n; i++)
    {
        int width = nse[i] - pse[i] - 1;

        int area = arr[i] * width;

        maxArea = max(maxArea, area);
    }

    cout << "Largest Rectangle = " << maxArea << endl;

    return 0;
}