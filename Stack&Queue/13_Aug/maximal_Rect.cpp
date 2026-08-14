#include <bits/stdc++.h>
using namespace std;

int largestRectangleArea(vector<int>& heights) {
    int n = heights.size();

    vector<int> pSum(n);

    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && heights[st.top()] > heights[i]) {
            st.pop();
        }

        if (st.empty())
            pSum[i] = -1;
        else
            pSum[i] = st.top();

        st.push(i);
    }

    while (!st.empty())
        st.pop();

    int maxArea = 0;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && heights[st.top()] >= heights[i]) {
            st.pop();
        }

        int nSum;

        if (st.empty())
            nSum = n;
        else
            nSum = st.top();

        int width = nSum - pSum[i] - 1;

        int area = heights[i] * width;

        maxArea = max(maxArea, area);

        st.push(i);
    }

    return maxArea;
}

int maximalRectangle(vector<vector<char>>& mat) {
    int n = mat.size();
    int m = mat[0].size();

    vector<int> heights(m, 0);

    int maxArea = 0;

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < m; j++) {

            if (mat[i][j] == '1')
                heights[j] += 1;
            else
                heights[j] = 0;
        }

        maxArea = max(maxArea, largestRectangleArea(heights));
    }

    return maxArea;
}

int main() {

    vector<vector<char>> mat = {
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}
    };

    cout << maximalRectangle(mat);

    return 0;
}