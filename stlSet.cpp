#include<iostream>
#include<set>

using namespace std;

int main(){
    set<int> s;

    s.insert(1);
    s.insert(8);
    s.insert(1);
    s.insert(5);
    s.insert(8);
    s.insert(1);
    s.insert(7);
    s.insert(5);

    for(auto i:s){
        cout << i << endl;
    }cout << endl;
    
    set<int> :: iterator it = s.begin();
    it++;
    s.erase(it);

    for(auto i:s){
        cout << i << endl;
    }cout << endl;

    cout << "is 8 is present or not " << s.count(8) << endl;

    set<int> :: iterator itr = s.find(1);
    
    for(auto i = itr; i != s.end(); i++) {
        cout << *i << " ";
    }cout << endl;

    return 0;
}