#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

class Deque
{
    Node* front;
    Node* rear;

public:

    Deque()
    {
        front = rear = NULL;
    }

    bool isEmpty()
    {
        return front == NULL;
    }

    void enqueueFront(int info)
    {
        Node* newNode = new Node;

        newNode->data = info;
        newNode->prev = NULL;
        newNode->next = front;

        if (front == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            front->prev = newNode;
            front = newNode;
        }
    }

    void enqueueRear(int info)
    {
        Node* newNode = new Node;

        newNode->data = info;
        newNode->next = NULL;
        newNode->prev = rear;

        if (rear == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int dequeueFront()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty" << endl;
            return -1;
        }

        int item = front->data;

        Node* temp = front;

        if (front == rear)
        {
            front = rear = NULL;
        }
        else
        {
            front = front->next;
            front->prev = NULL;
        }

        delete temp;

        return item;
    }

    int dequeueRear()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty" << endl;
            return -1;
        }

        int item = rear->data;

        Node* temp = rear;

        if (front == rear)
        {
            front = rear = NULL;
        }
        else
        {
            rear = rear->prev;
            rear->next = NULL;
        }

        delete temp;

        return item;
    }

    void traverse()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty" << endl;
            return;
        }

        Node* temp = front;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main()
{
    Deque DQ;

    DQ.enqueueRear(20);
    DQ.enqueueRear(30);
    DQ.enqueueFront(10);

    cout << "Deque: ";
    DQ.traverse();

    cout << "Deleted from Front: "
         << DQ.dequeueFront() << endl;

    cout << "Deleted from Rear: "
         << DQ.dequeueRear() << endl;

    cout << "Deque after deletion: ";
    DQ.traverse();

    return 0;
}
