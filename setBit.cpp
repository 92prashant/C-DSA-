#include<iostream>
using namespace std;

int setBits(int num) {
    int count = 0;
    while(num != 0) {
        if(num&1) {
            count++;
        }
        num = num >> 1;
    }
    return count;
}
int main() {
    int a, b;
    cin >> a >> b;
    int ans1 = setBits(a);
    int ans2 = setBits(b);
    cout << "Set Bits of A = " << ans1 << endl;
    cout << "Set Bits of B = " << ans2 << endl;
    int TotalSetBits = ans1 + ans2;
    cout << "Total Set Bits of A ans B are = " << TotalSetBits << endl;
    return 0;
}