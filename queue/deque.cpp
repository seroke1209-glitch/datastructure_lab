#include <iostream>
using namespace std;

int main() {
    int dq[100], front = -1, rear = -1;
    int choice, value, n = 100;

    do {
        cout << "\n1. Insert Front";
        cout << "\n2. Insert Rear";
        cout << "\n3. Delete Front";
        cout << "\n4. Delete Rear";
        cout << "\n5. Display";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if ((front == 0 && rear == n - 1) || front == rear + 1) {
                    cout << "Deque Overflow";
                }
                else {
                    cout << "Enter value: ";
                    cin >> value;

                    if (front == -1) {
                        front = rear = 0;
                    }
                    else if (front == 0) {
                        front = n - 1;
                    }
                    else {
                        front--;
                    }

                    dq[front] = value;
                }
                break;

            case 2:
                if ((front == 0 && rear == n - 1) || front == rear + 1) {
                    cout << "Deque Overflow";
                }
                else {
                    cout << "Enter value: ";
                    cin >> value;

                    if (front == -1) {
                        front = rear = 0;
                    }
                    else if (rear == n - 1) {
                        rear = 0;
                    }
                    else {
                        rear++;
                    }

                    dq[rear] = value;
                }
                break;

            case 3:
                if (front == -1) {
                    cout << "Deque Underflow";
                }
                else {
                    cout << "Deleted element: " << dq[front];

                    if (front == rear) {
                        front = rear = -1;
                    }
                    else if (front == n - 1) {
                        front = 0;
                    }
                    else {
                        front++;
                    }
                }
                break;

            case 4:
                if (front == -1) {
                    cout << "Deque Underflow";
                }
                else {
                    cout << "Deleted element: " << dq[rear];

                    if (front == rear) {
                        front = rear = -1;
                    }
                    else if (rear == 0) {
                        rear = n - 1;
                    }
                    else {
                        rear--;
                    }
                }
                break;

            case 5:
                if (front == -1) {
                    cout << "Deque is empty";
                }
                else {
                    int i = front;

                    while (true) {
                        cout << dq[i] << " ";

                        if (i == rear)
                            break;

                        i = (i + 1) % n;
                    }
                }
                break;
        }
    } while (choice != 6);

    return 0;
}