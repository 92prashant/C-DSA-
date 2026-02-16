#include<iostream>
using namespace std;

int nt_term(int n) {
    return (3 * n + 7);
}

int main() {
    int n;
    cin >> n;
    cout << "nth term of ap is : " << nt_term(n) << endl;
    return 0;
}