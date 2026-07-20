#include <iostream>
#include <stack>
using namespace std;

class Queue
{
private:
    stack<int> s1, s2;

public:
    void push(int x)
    {
        // Move all elements from s1 to s2
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }

        // Push new element
        s1.push(x);

        // Move all elements back to s1
        while (!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }
    }

    void pop()
    {
        if (s1.empty())
        {
            cout << "Queue Underflow\n";
            return;
        }

        s1.pop();
    }

    int top()
    {
        if (s1.empty())
        {
            cout << "Queue is Empty\n";
            return -1;
        }

        return s1.top();
    }

    int size()
    {
        return s1.size();
    }

    bool empty()
    {
        return s1.empty();
    }
};

int main()
{
    Queue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.top() << endl;     // 10

    q.pop();

    cout << q.top() << endl;     // 20

    cout << q.size() << endl;    // 2

    cout << q.empty() << endl;   // 0

    return 0;
}