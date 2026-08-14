#include <bits/stdc++.h>
using namespace std;

vector<int> asteroidCollision(vector<int> &arr) {

    int n = arr.size();

    stack<int> st;

    for (int i = 0; i < n; i++) {

        // Collision can happen only when
        // stack top is positive and current asteroid is negative
        while (!st.empty() && st.top() > 0 && arr[i] < 0) {

            // Top asteroid is stronger
            if (st.top() > abs(arr[i])) {
                arr[i] = 0;       // current asteroid destroyed
                break;
            }

            // Both have same strength
            else if (st.top() == abs(arr[i])) {
                st.pop();
                arr[i] = 0;       // current asteroid also destroyed
                break;
            }

            // Current asteroid is stronger
            else {
                st.pop();
                // current asteroid is still alive
                // so continue the while loop
            }
        }

        // If current asteroid survived, push it
        if (arr[i] != 0) {
            st.push(arr[i]);
        }
    }

    vector<int> ans;

    while (!st.empty()) {
        ans.push_back(st.top());
        st.pop();
    }

    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {

    vector<int> arr = {-5, 6, 3, -4};

    vector<int> ans = asteroidCollision(arr);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}