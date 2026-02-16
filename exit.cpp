#include<iostream>
using namespace std;

int main() {
    while(1) {
        int num = 1;
        switch(num) {
            case 1 : cout << "one" << endl;
                     break;
            case 2 : cout << "two" << endl;
                     break;
            default : cout << "nothing" << endl;
        }
        exit(0);
    }
    return 0;
}