#include <iostream>
#include <stack>
using namespace std;

class MinStack
{
private:
    stack<pair<int, int>> st;

public:
    void push(int val)
    {
        if (st.empty())
        {
            st.push({val, val});
        }
        else
        {
            st.push({val, min(val, st.top().second)});
        }
    }

    void pop()
    {
        if (st.empty())
        {
            cout << "Stack Underflow\n";
            return;
        }

        st.pop();
    }

    int top()
    {
        if (st.empty())
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        return st.top().first;
    }

    int getMin()
    {
        if (st.empty())
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        return st.top().second;
    }

    bool empty()
    {
        return st.empty();
    }

    int size()
    {
        return st.size();
    }
};

int main()
{
    MinStack st;

    st.push(5);
    st.push(6);
    st.push(2);
    st.push(7);

    cout << st.getMin() << endl; // 2

    st.pop();

    cout << st.getMin() << endl; // 2

    st.pop();

    cout << st.getMin() << endl; // 5

    return 0;
}