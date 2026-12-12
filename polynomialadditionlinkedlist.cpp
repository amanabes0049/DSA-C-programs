#include <iostream>
using namespace std;

// Class for polynomial node
class Node {
public:
    int coeff;
    int expo;
    Node* link;

    // Constructor
    Node(int c, int e) {
        coeff = c;
        expo = e;
        link = nullptr;
    }
};

// Polynomial Addition Function
Node* addPolynomials(Node* start1, Node* start2) {

    Node* temp1 = start1;
    Node* temp2 = start2;
    Node* start = nullptr;
    Node* ptr = nullptr;

    while (temp1 != nullptr && temp2 != nullptr) {

        int c, e;

        // Same exponent
        if (temp1->expo == temp2->expo) {
            c = temp1->coeff + temp2->coeff;
            e = temp1->expo;
            temp1 = temp1->link;
            temp2 = temp2->link;
        }

        // First polynomial exponent larger
        else if (temp1->expo > temp2->expo) {
            c = temp1->coeff;
            e = temp1->expo;
            temp1 = temp1->link;
        }

        // Second polynomial exponent larger
        else {
            c = temp2->coeff;
            e = temp2->expo;
            temp2 = temp2->link;
        }

        // Create new node
        Node* nptr = new Node(c, e);

        if (start == nullptr) {
            start = nptr;
            ptr = nptr;
        } else {
            ptr->link = nptr;
            ptr = nptr;
        }
    }

    // Attach remaining nodes
    if (temp1 != nullptr)
        ptr->link = temp1;
    else if (temp2 != nullptr)
        ptr->link = temp2;

    return start;
}

// Display polynomial
void display(Node* head) {
    while (head != nullptr) {
        cout << head->coeff << "x^" << head->expo;
        head = head->link;
        if (head != nullptr) cout << " + ";
    }
    cout << endl;
}

int main() {

    // Polynomial 1: 5x^4 + 3x^2
    Node* poly1 = new Node(5, 4);
    poly1->link = new Node(3, 2);

    // Polynomial 2: 4x^4 + 2x^2 + 1
    Node* poly2 = new Node(4, 4);
    poly2->link = new Node(2, 2);
    poly2->link->link = new Node(1, 0);

    cout << "Polynomial 1: ";
    display(poly1);

    cout << "Polynomial 2: ";
    display(poly2);

    Node* result = addPolynomials(poly1, poly2);

    cout << "Resultant Polynomial: ";
    display(result);

    return 0;
}