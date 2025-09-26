#include <iostream>
using namespace std;

void Sort(int arr[], int size) {
    int count = 0;
    int temp;
    for (int i = 0; i < size; i++) {
        count++;
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
            count++;
        }
    }
    cout << "Count: " << count << endl;
}

void Print(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[5] = {4, 2, 3, 1, 5};
    Sort(arr, 5);
    Print(arr, 5);
}