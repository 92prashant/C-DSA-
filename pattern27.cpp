#include<iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int row = 1;
    while(row<=n)
    {
        int col1 = 1;
        while(col1 <= (n - row + 1))
        {
            cout<<col1<<" ";
            col1 = col1 + 1;
        }

        int star1 = 2;
        while (star1 <= row)
        {
            cout<<"*"<<" ";
            star1 = star1 + 1;
        }
        
        int star2 = 2;
        while (star2 <= row)
        {
            cout<<"*"<<" ";
            star2 = star2 + 1;
        }
        
        int col2 = 1;
        while(col2 <= (n - row + 1))
        {
            cout<<(n - row - col2 + 2)<<" ";
            col2 = col2 + 1;
        }
        cout<<endl;
        row=row+1;
    }
    return 0;
}