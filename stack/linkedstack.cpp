#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* top = NULL;
    Node* newNode;
    int choice, value;

    do {
        cout << "\n1. Push\n2. Pop\n3. Display\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                newNode = new Node;

                cout << "Enter value: ";
                cin >> value;

                newNode->data = value;
                newNode->next = top;
                top = newNode;
                break;

            case 2:
                if (top == NULL) {
                    cout << "Stack Underflow";
                }
                else {
                    Node* temp = top;
                    cout << "Deleted element: " << top->data;
                    top = top->next;
                    delete temp;
                }
                break;

            case 3:
                if (top == NULL) {
                    cout << "Stack is empty";
                }
                else {
                    Node* temp = top;

                    while (temp != NULL) {
                        cout << temp->data << " ";
                        temp = temp->next;
                    }
                }
                break;
        }
    } while (choice != 4);

    return 0;
}