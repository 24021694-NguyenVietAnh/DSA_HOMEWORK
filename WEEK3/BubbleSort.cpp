#include <iostream>
using namespace std;

void bubbleSort(int a[], int n) {
    int i,j; 
    for(int i = 0; i < n; i++) {
        for (j = 0; j < n - i; j++) {
            if (a[j] > a[j + 1]) {
                swap (a[j],a[j + 1]);
            }
        }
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
    bubbleSort(a,n); 
     cout << "The sorted array: ";
     printArray(a,n);
    return 0;
}