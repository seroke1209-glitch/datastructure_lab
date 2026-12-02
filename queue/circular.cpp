#include <iostream>
using namespace std;

int main() {
    int queue[5], front = -1, rear = -1;
    int choice, value;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if ((rear + 1) % 5 == front) {
                    cout << "Queue Overflow";
                }
                else {
                    cout << "Enter value: ";
                    cin >> value;

                    if (front == -1) {
                        front = rear = 0;
                    }
                    else {
                        rear = (rear + 1) % 5;
                    }

                    queue[rear] = value;
                }
                break;

            case 2:
                if (front == -1) {
                    cout << "Queue Underflow";
                }
                else {
                    cout << "Deleted element: " << queue[front];

                    if (front == rear) {
                        front = rear = -1;
                    }
                    else {
                        front = (front + 1) % 5;
                    }
                }
                break;

            case 3:
                if (front == -1) {
                    cout << "Queue is empty";
                }
                else {
                    int i = front;

                    while (true) {
                        cout << queue[i] << " ";

                        if (i == rear)
                            break;

                        i = (i + 1) % 5;
                    }
                }
                break;
        }
    } while (choice != 4);

    return 0;
}