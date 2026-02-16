#include<iostream>
using namespace std;

int fibonaccie(int n) {
    if(n == 1) return 0;
    if(n == 2) return 1;

    int a = 0;
    int b = 1;
    for(int i = 2; i<n; i++) {
        int next = a + b;
        a = b;
        b = next;
    }
    return b;
}

int main() {
    int n;
    cout << "Enter the position (positive integer) of the fibonacci sequence : ";
    cin >> n;

    if(n<=0) {
        cout << "Invalid input. Please enter a positive integer." << endl;
        return 1;
    }

    cout << "The " << n << "th term of fibonaccie sequence is = " << fibonaccie(n) << endl;
    return 0;
}