// 3 2 1
// 3 2 1
// 3 2 1

#include <iostream>
using namespace std;

int main()
{
    
    int n, row = 1; 
    
    cin >> n;
   
    while (row <= n)  
    {
        int col = 1; 
        while (col <= n) 
        {
            cout <<n-col+1 <<" ";  // the main formula is " n-j+1 " 
            col = col + 1;
        }
        cout << endl;
        row = row + 1;
    }
}