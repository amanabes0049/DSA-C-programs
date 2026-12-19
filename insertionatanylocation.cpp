// 

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

Node* insert_at_loc(Node* start, int value, int loc) {
    Node* nPtr = createNode(value);

    if (loc == 1) {
        nPtr->next = start;
        return nPtr;
    }

    Node* temp = start;
    int k = 1;

    while (k < loc - 1 && temp != NULL) {
        temp = temp->next;
        k++;
    }

    if (temp == NULL) {
        cout << "Invalid location!" << endl;
        return start;
    }

    nPtr->next = temp->next;
    temp->next = nPtr;

    return start;
}

void display(Node* start) {
    Node* temp = start;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* start = NULL;
    int n, value, loc;

    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Enter value " << i << ": ";
        cin >> value;
        start = insert_at_loc(start, value, i);
    }

    cout << "\nInitial List: ";
    display(start);

    cout << "\nEnter value to insert: ";
    cin >> value;

    cout << "Enter location to insert: ";
    cin >> loc;

    start = insert_at_loc(start, value, loc);

    cout << "\nUpdated List: ";
    display(start);

    return 0;
}