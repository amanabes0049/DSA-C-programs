#include <iostream>
using namespace std;

class node {
public:
    int coeff;
    int exp;
    node* link;
    node(int c, int e) {
        coeff = c;
        exp = e;
        link = NULL;
    }
};


node* create_node(int a, int b) {
    node* temp = new node(a, b);
    return temp;
}


node* create_poly() {
    int a, b, ch = 1;
    node *start = NULL, *temp, *ptr;

    while (ch == 1) {
        cout << "Enter coefficient and exponent: ";
        cin >> a >> b;

        temp = create_node(a, b);

        if (start == NULL) {
            start = temp;
        } else {
            ptr = start;
            while (ptr->link != NULL) {
                ptr = ptr->link;
            }
            ptr->link = temp;
        }

        cout << "Add more terms? (1 = Yes, 0 = No): ";
        cin >> ch;
    }

    return start;
}


void traverse(node* start) {
    node* temp = start;

    while (temp != NULL) {
         if (temp->coeff<0){
            cout<<temp->coeff<<"X"<<temp->exp;
        }
        else{
            cout<<temp->coeff<<"x"<<temp->exp<<"+";
        }
        temp=temp->link;
    }
        // cout << temp->coeff << "x^" << temp->exp;
        // if (temp->link != NULL)
        //     cout << " + ";
        // temp = temp->link;
    cout << endl;
}
node* addition(node* &start){
    node* temp1 = start;
    node* temp2 = start;
    start = nullptr;
    node* ptr = nullptr;
    while (temp1 != nullptr && temp2 != nullptr) {

        int c, e;

        // Same exponent
        if (temp1->exp == temp2->exp) {
            c = temp1->coeff + temp2->coeff;
            e = temp1->exp;
            temp1 = temp1->link;
            temp2 = temp2->link;
        }

        // First polynomial exponent larger
        else if (temp1->exp > temp2->exp) {
            c = temp1->coeff;
            e = temp1->exp;
            temp1 = temp1->link;
        }

        // Second polynomial exponent larger
        else {
            c = temp2->coeff;
            e = temp2->exp;
            temp2 = temp2->link;
        }

        // Create new node
        node* nptr = create_node(c, e);

        if (start == nullptr) {
            start = nptr;
            ptr = nptr;
        } else {
            ptr->link = nptr;
            ptr = nptr;
        }
    }
    return start;
}

// 4. Main
int main() {
    node* poly1, *poly2;

    poly1 = create_poly();
    poly2 = create_poly();

    cout << "Polynomial 1 is: ";
    traverse(poly1);
    cout << "Polynomial 2 is: ";
    traverse(poly2);

    return 0;
}
