//       1
//     1 2 1
//   1 2 3 2 1
// 1 2 3 4 3 2 1

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int row = 1;

    while (row <= n)
    {
        int space = n - row;
        while (space)
        {
            cout << " ";
            space = space - 1;
        }
        int col = 1;

        int start = 1;
        while (col <= (row))
        {

            cout << start;
            col = col + 1; 
            start = start + 1;
        }
        int no = row - 1;
        while(no){ 
            cout<<no;
            no = no - 1;

        }

        cout << endl;
        row = row + 1;
    }
}