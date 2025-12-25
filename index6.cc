// 1 1 1
// 2 2 2
// 3 3 3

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
            cout <<row <<" "; 
            col = col + 1;
        }
        cout << endl;
        row = row + 1;
    }
}