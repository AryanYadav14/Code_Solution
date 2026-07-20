#include <iostream>
using namespace std;

class Stack
{
private:
    int arr[10];
    int top;

public:
    Stack()
    {
        top = -1;
    }

    void push(int x)
    {
        if (top == 9)
        {
            cout << "Stack Overflow\n";
            return;
        }

        top++;
        arr[top] = x;
    }

    void pop()
    {
        if (top == -1)
        {
            cout << "Stack Underflow\n";
            return;
        }

        top--;
    }

    int Top()
    {
        if (top == -1)
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        return arr[top];
    }

    bool isEmpty()
    {
        return top == -1;
    }

    int size()
    {
        return top + 1;
    }
};

int main()
{
    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << st.Top() << endl;

    st.pop();

    cout << st.Top() << endl;

    cout << st.size() << endl;

    return 0;
}