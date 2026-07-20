#include <iostream>
#include <stack>
using namespace std;

class MinStack
{
private:
    stack<long long> st;
    long long mini;

public:
    void push(int val)
    {
        if (st.empty())
        {
            mini = val;
            st.push(val);
        }
        else
        {
            if (val >= mini)
            {
                st.push(val);
            }
            else
            {
                st.push(2LL * val - mini);
                mini = val;
            }
        }
    }

    void pop()
    {
        if (st.empty())
        {
            cout << "Stack Underflow\n";
            return;
        }

        long long x = st.top();
        st.pop();

        if (x < mini)
        {
            mini = 2LL * mini - x;
        }
    }

    int top()
    {
        if (st.empty())
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        long long x = st.top();

        if (x >= mini)
            return x;

        return mini;
    }

    int getMin()
    {
        if (st.empty())
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        return mini;
    }

    int size()
    {
        return st.size();
    }

    bool empty()
    {
        return st.empty();
    }
};

int main()
{
    MinStack st;

    st.push(5);
    st.push(3);
    st.push(7);
    st.push(2);

    cout << "Top: " << st.top() << endl;
    cout << "Min: " << st.getMin() << endl;

    st.pop();

    cout << "Top: " << st.top() << endl;
    cout << "Min: " << st.getMin() << endl;

    st.pop();

    cout << "Top: " << st.top() << endl;
    cout << "Min: " << st.getMin() << endl;

    return 0;
}