#include <iostream>
#include <ctime>
using namespace std;

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;

        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }

        swap(a[i], a[min]);
    }
}

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }
}

int main() {
    int n, a[10000], b[10000], c[10000];

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = c[i] = a[i];
    }

    clock_t start, end;

    start = clock();
    bubbleSort(a, n);
    end = clock();
    double t1 = double(end - start) / CLOCKS_PER_SEC;

    start = clock();
    selectionSort(b, n);
    end = clock();
    double t2 = double(end - start) / CLOCKS_PER_SEC;

    start = clock();
    insertionSort(c, n);
    end = clock();
    double t3 = double(end - start) / CLOCKS_PER_SEC;

    cout << "\nBubble Sort Time: " << t1 << " seconds";
    cout << "\nSelection Sort Time: " << t2 << " seconds";
    cout << "\nInsertion Sort Time: " << t3 << " seconds";

    return 0;
}