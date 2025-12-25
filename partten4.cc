/* ABC
   DEF
   GHI 
*/


// mai kab se galti kar raha tha while loop ke andr hi ch =  'A' bana raha tha fuc**!
#include <iostream>
using namespace std;

int main()
{

    int n, row = 1;
    cin >> n;
    char ch = 'A';
    while (row <= n)
    {
        int col = 1;
        
       
        while (col <= n)
        {
             
            cout << ch << " ";
           ch++;
            col = col + 1;
            
            
        }

        cout << endl;
        row = row + 1;
    }
}