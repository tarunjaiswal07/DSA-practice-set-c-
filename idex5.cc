
#include <iostream>
using namespace std;

int main()
{
    //creat variable n and row 
    int n, row = 1; 
    // user input 
    cin >> n;
    // creat loop for row and colum 
    while (row <= n) // row loop run from 1 to n 
    {
        int col = 1; 
        while (col <= n) // col loop run from 1 to n 
        {
            cout << "*"; 
            col = col + 1;
        }
        cout << endl;
        row = row + 1;
    }
}