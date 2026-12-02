#include <iostream>
using namespace std;

int main() {
    int queue[100], front = -1, rear = -1;
    int choice, value;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (rear == 99) {
                    cout << "Queue Overflow";
                }
                else {
                    cout << "Enter value: ";
                    cin >> value;

                    if (front == -1)
                        front = 0;

                    queue[++rear] = value;
                }
                break;

            case 2:
                if (front == -1 || front > rear) {
                    cout << "Queue Underflow";
                }
                else {
                    cout << "Deleted element: " << queue[front++];

                    if (front > rear) {
                        front = rear = -1;
                    }
                }
                break;

            case 3:
                if (front == -1) {
                    cout << "Queue is empty";
                }
                else {
                    for (int i = front; i <= rear; i++) {
                        cout << queue[i] << " ";
                    }
                }
                break;
        }
    } while (choice != 4);

    return 0;
}
