#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    n*=(-1);

    int ans = 0;
    int place = 1; // Keeps track of the place value in binary (1, 10, 100, ...)

    while (n != 0) {
        int bit = n & 1;       // Extract the least significant bit
        ans = bit * place + ans; // Add the bit to the correct place in the result
        n = n >> 1;            // Right shift to process the next bit
        place *= 10;           // Move to the next place value (10x the previous)
    }

    int newAns = ~ans+1;
    cout << newAns;
    return 0;
}