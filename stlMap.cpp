#include<iostream>
#include<map>

using namespace std;

int main() {
    map<int, string> m;

    m[1] = "welcome";
    m[2] = "to";
    m[3] = "c++";

    m.insert({4, "Dsa"});

    cout << "before erase " << endl;
    for(auto i:m) {
        cout << i.first << " " << i.second << endl;
    } cout << endl;

    m.erase(2);
    
    cout << "after erase" << endl;

    for(auto i:m) {
        cout << i.first << " " << i.second << endl;
    } cout << endl;
    
    cout << "5 is present or not " << m.count(5) << endl;

    auto it = m.find(1);

    for(auto i = it; i != m.end(); i++) {
        cout << (*i).first << endl;
    }

return 0;
}