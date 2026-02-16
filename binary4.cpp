#include <iostream>
#include <bitset> // For binary representation
using namespace std;

int main() {
    int n;
    cin >> n;

    // Display the binary representation of n
    cout << "Binary representation of n: " << bitset<32>(n) << endl;

    // Compute the two's complement of n
    int twoComplement = ~n + 1;

    // Display the binary representation of the two's complement
    cout << "Binary representation of ~n + 1: " << bitset<32>(twoComplement) << endl;

    // Output the two's complement
    cout << "Two's complement of n: " << twoComplement << endl;

    return 0;
}
