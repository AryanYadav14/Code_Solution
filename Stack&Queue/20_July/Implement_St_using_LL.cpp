#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        next = NULL;
    }
};

class Stack
{
private:
    Node *topNode;
    int sz;

public:
    Stack()
    {
        topNode = NULL;
        sz = 0;
    }

    void push(int x)
    {
        Node *temp = new Node(x);
        temp->next = topNode;
        topNode = temp;
        sz++;
    }

    int pop()
    {
        if (topNode == NULL)
        {
            cout << "Stack Underflow\n";
            return -1;
        }

        Node *temp = topNode;
        int element = temp->data;

        topNode = topNode->next;
        delete temp;
        sz--;

        return element;
    }

    int top()
    {
        if (topNode == NULL)
        {
            cout << "Stack is Empty\n";
            return -1;
        }

        return topNode->data;
    }

    int size()
    {
        return sz;
    }

    bool empty()
    {
        return topNode == NULL;
    }
};

int main()
{
    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << st.top() << endl;     // 30

    cout << st.pop() << endl;     // 30

    cout << st.top() << endl;     // 20

    cout << st.size() << endl;    // 2

    cout << st.empty() << endl;   // 0

    return 0;
}