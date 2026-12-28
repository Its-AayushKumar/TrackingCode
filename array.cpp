#include <iostream>
using namespace std;

#define MAX 5
int q[MAX];
int front = -1, rear = -1;

void enqueue(int x)
{
    if (rear == MAX - 1)
    {
        cout << "Queue Overflow\n";
        return;
    }
    if (front == -1)
        front = 0;
    rear++;
    q[rear] = x;
}

void dequeue()
{
    if (front == -1)
    {
        cout << "Queue Underflow\n";
        return;
    }
    cout << "Removed " << q[front] << "\n";
    front++;
    if (front > rear)
        front = rear = -1;
}

void display()
{
    if (front == -1)
    {
        cout << "Queue Empty\n";
        return;
    }
    for (int i = front; i <= rear; i++)
        cout << q[i] << " ";
    cout << "\n";
}

int main()
{
    int ch, x;
    do
    {
        cout << "\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n";
        cin >> ch;
        if (ch == 1)
        {
            cout << "Value: ";
            cin >> x;
            enqueue(x);
        }
        else if (ch == 2)
            dequeue();
        else if (ch == 3)
            display();
    } while (ch != 4);
    return 0;
}