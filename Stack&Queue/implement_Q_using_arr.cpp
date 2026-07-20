#include <iostream>
using namespace std;

class Queue
{
private:
    int size;
    int *arr;
    int currSize;
    int start;
    int end;

public:
    Queue()
    {
        size = 10;
        arr = new int[size];
        currSize = 0;
        start = -1;
        end = -1;
    }

    void push(int x)
    {
        if (currSize == size)
        {
            cout << "Queue Overflow\n";
            return;
        }

        if (currSize == 0)
        {
            start = 0;
            end = 0;
        }
        else
        {
            end = (end + 1) % size;
        }

        arr[end] = x;
        currSize++;
    }

    int pop()
    {
        if (currSize == 0)
        {
            cout << "Queue Underflow\n";
            return -1;
        }

        int element = arr[start];

        if (currSize == 1)
        {
            start = -1;
            end = -1;
        }
        else
        {
            start = (start + 1) % size;
        }

        currSize--;

        return element;
    }

    int top()
    {
        if (currSize == 0)
        {
            cout << "Queue is Empty\n";
            return -1;
        }

        return arr[start];
    }

    int Size()
    {
        return currSize;
    }

    bool empty()
    {
        return currSize == 0;
    }
};

int main()
{
    Queue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.top() << endl;   // 10

    cout << q.pop() << endl;   // 10

    cout << q.top() << endl;   // 20

    cout << q.Size() << endl;  // 2

    return 0;
}