#include <iostream>
#include <queue>
using namespace std;

class Stack
{
private:
    queue<int> q;

public:
    void push(int x)
    {
        int s = q.size();

        q.push(x);

        for (int i = 0; i < s; i++)
        {
            q.push(q.front());
            q.pop();
        }
    }

    void pop()
    {
        if (q.empty())
        {
            cout << "Stack Underflow\n";
            return;
        }

        q.pop();
    }

    int top()
    {
        if (q.empty())
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        return q.front();
    }

    int size()
    {
        return q.size();
    }

    bool empty()
    {
        return q.empty();
    }
};

int main()
{
    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << st.top() << endl;   // 30

    st.pop();

    cout << st.top() << endl;   // 20

    cout << st.size() << endl;  // 2

    cout << st.empty() << endl; // 0

    return 0;
}