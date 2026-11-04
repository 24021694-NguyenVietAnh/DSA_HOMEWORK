#include <iostream>
using namespace std;

void selectionSort(int a[], int n) {
    for (int i = 0; i < n; i++) {
        int min_index = i;
    for (int j = i + 1; j < n; j++) 
        if(a[j] < a[min_index]) {
            min_index = j;
        }
        swap(a[min_index],a[i]);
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
    selectionSort(a,n); 
     cout << "The sorted array: ";
     printArray(a,n);
    return 0;
}