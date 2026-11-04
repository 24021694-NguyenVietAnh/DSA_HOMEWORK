#include <iostream>
using namespace std;

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while ( j > 0 && a[j] > key) {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = key;
    }
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int a[n];
    cout << "Enter the desired array: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "The original array: ";
    printArray(a,n);
    insertionSort(a,n); 
     cout << "The sorted array: ";
     printArray(a,n);
    return 0;
}