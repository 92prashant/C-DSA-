#include<iostream>
using namespace std;

int arraySum(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i<n; i++) {
        sum = sum + arr[i];
    }
    return sum;
}
int main() {
    int size;
    cout << "Enter the size of array : ";
    cin >> size;

    int arr[100];

    for(int i = 0; i<size; i++)  {
        cin >> arr[i];
    }

    cout << "sum of the elements of array :" << arraySum(arr, size);
    return 0;
}