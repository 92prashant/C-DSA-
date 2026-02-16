#include<iostream>
#include<queue>

using namespace std;

int main() {
    queue<string> q;

    q.push("welcome");
    q.push("to");
    q.push("c++");

    cout << "size of queue " << q.size() << endl;

    cout << "front element  of queue " << q.front() << endl;

    q.pop();

    cout << "front element  of queue " << q.front() << endl;


    cout << "size of queue " << q.size() << endl;

    return 0;



}