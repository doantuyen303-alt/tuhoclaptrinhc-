#include <iostream>
#define MAX 100
using namespace std;
struct Stack
{
    int data[MAX];
    int top;
    Stack()
    {
        top = -1;
    }
    bool isEmpty()
    {
        return top == -1;
    }
    bool isFull()
    {
        return top == MAX - 1;
    }
    void push(int x)
    {
        if (isFull())
        {
            cout << "Stack day.\n";
            return;
        }
        data[++top] = x;
    }
    int pop()
    {
        if (isEmpty())
        {
            cout << "Stack rong\n";
            return -1;
        }
        return data[top--];
    }
    int peek()
    {
        if (isEmpty())
        {
            cout << "Stack rong\n";
            return -1;
        }
        return data[top];
    }
};
int main()
{
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Phan tu tren cung: " << s.peek() << endl;

    cout << "Pop: " << s.pop() << endl;
    cout << "Pop: " << s.pop() << endl;

    if (s.isEmpty())
        cout << "Stack rong\n";
}