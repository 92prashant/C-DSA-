#include<iostream>
#include<stack>

using namespace std;

int main() {
    stack<string> s;

    s.push("welcome");
    s.push("to");
    s.push("c++");

    cout << "top element " << s.top() << endl;

    s.pop();

    cout << "top element " << s.top() << endl;

    cout << "size of stack " << s.size() << endl;

    cout << "is stack is empty " << s.empty() << endl;

    return 0;

}