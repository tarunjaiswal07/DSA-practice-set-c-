/*  A 
    B B 
    C C C */

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
     
    int row = 1;
    
    while(row<=n){
        int col = 1;
        while(col<=row){
            char ch = 'A' + row-1; // just change the formula('A' + row + col -2 ) we get the ans of next question !
            cout<<ch; 
            ch = ch + 1;
            col =col  + 1;
        }
        cout<<endl;
        row = row + 1;
    }

}