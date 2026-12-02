#include <iostream>
using namespace std;

int main() {
    int stack[100], top = -1, choice, value;

    do {
        cout << "\n1. Push\n2. Pop\n3. Display\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (top == 99) {
                    cout << "Stack Overflow";
                }
                else {
                    cout << "Enter value: ";
                    cin >> value;
                    stack[++top] = value;
                }
                break;

            case 2:
                if (top == -1) {
                    cout << "Stack Underflow";
                }
                else {
                    cout << "Deleted element: " << stack[top--];
                }
                break;

            case 3:
                if (top == -1) {
                    cout << "Stack is empty";
                }
                else {
                    for (int i = top; i >= 0; i--) {
                        cout << stack[i] << " ";
                    }
                }
                break;
        }
    } while (choice != 4);

    return 0;
}