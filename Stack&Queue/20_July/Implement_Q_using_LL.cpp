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

class Queue
{
private:
    Node *start;
    Node *end;
    int sz;

public:
    Queue()
    {
        start = NULL;
        end = NULL;
        sz = 0;
    }

    void push(int x)
    {
        Node *temp = new Node(x);

        if (start == NULL)
        {
            start = temp;
            end = temp;
        }
        else
        {
            end->next = temp;
            end = temp;
        }

        sz++;
    }

    int pop()
    {
        if (start == NULL)
        {
            cout << "Queue Underflow\n";
            return -1;
        }

        Node *temp = start;
        int element = temp->data;

        start = start->next;

        if (start == NULL)
            end = NULL;

        delete temp;
        sz--;

        return element;
    }

    int top()
    {
        if (start == NULL)
        {
            cout << "Queue is Empty\n";
            return -1;
        }

        return start->data;
    }

    int size()
    {
        return sz;
    }

    bool empty()
    {
        return start == NULL;
    }
};

int main()
{
    Queue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.top() << endl;     // 10

    cout << q.pop() << endl;     // 10

    cout << q.top() << endl;     // 20

    cout << q.size() << endl;    // 2

    cout << q.empty() << endl;   // 0

    return 0;
}