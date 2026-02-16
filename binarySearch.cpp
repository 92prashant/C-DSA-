#include<iostream>
using namespace std;

int binarySearch(int arr[], int size, int key) {
    int start = 0; 
    int end = size-1;
    
    int mid = start + (end - start)/2;
    
    while(start <= end) {

        if(arr[mid] == key) {
            return mid;
        }

        if(key > arr[mid]) {
            start = mid + 1;
        }
        else {
            end = mid -1;
        }

        mid = start + (end - start)/2;
    }
    return -1;
}
int main() {
    int even[8] = {2,4,6,9,15,19,25,35};
    int odd[7] = {3,5,7,12,14,18,20};

    int evenIndex = binarySearch(even, 8, 15);
    cout << "Index of 15 is " << evenIndex << endl;

    int oddIndex = binarySearch(odd, 7, 14);
    cout << "Index of 14 is " << oddIndex << endl;

    return 0;
}