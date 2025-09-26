#include <iostream>
#define MAX 100
using namespace std;

struct Queue
{
    int data[MAX];
    int front, rear;

    Queue()
    {
        front = 0;
        rear = -1;
    }

    bool isEmpty()
    {
        return front > rear;
    }

    bool isFull()
    {
        return rear == MAX - 1;
    }

    void enqueue(int x)
    {
        if (isFull())
        {
            cout << "Queue day!\n";
            return;
        }
        data[++rear] = x;
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue rong!\n";
            return -1;
        }
        return data[front++];
    }

    int peek()
    {
        if (isEmpty())
        {
            cout << "Queue rong!\n";
            return -1;
        }
        return data[front];
    }
};
int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front: " << q.peek() << endl;      // 10
    cout << "Dequeue: " << q.dequeue() << endl; // 10
    cout << "Dequeue: " << q.dequeue() << endl; // 20

    if (q.isEmpty())
        cout << "Queue rong\n";
}
