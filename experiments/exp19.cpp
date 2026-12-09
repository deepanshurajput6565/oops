#include <bits/stdc++.h>
using namespace std;

template <class T>
void sortArray(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

template <class T>
void display(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    int arr[] = {5, 2, 8, 1, 3};
    int n = 5;

    sortArray(arr, n);

    cout << "Sorted Array: ";
    display(arr, n);

    return 0;
}