#include<iostream>
#include<deque>

using namespace std;

int main(){
    deque<int> d;

    d.push_back(2);
    d.push_front(1);
    
    /*for(int i:d){
        cout << i << " ";
    }*/
    
    /*d.pop_back();
    cout << endl;
    for(int i:d){
        cout << i << " ";
    } */

    /*d.pop_front();
    cout << endl;
    for(int i:d){
        cout << i << " ";
    }*/

    cout << "Element at first podition " << d.at(0) << endl;

    cout << "Front element " << d.front() << endl;

    cout << "last element " << d.back() << endl;

    cout << "is empty " << d.empty() << endl;

    cout << " before erase " << d.size() << endl;
    d.erase(d.begin(), d.begin() + 1);
    cout << " after erase " << d.size() << endl;

    for(int i:d){
        cout << i << endl;
    }

    return 0;





}
