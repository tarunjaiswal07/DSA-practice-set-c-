#include <iostream>
using namespace std;

int findUnique(int arr[], int n)
{
    int ans = 0;
    int j =0;
    for (int i = 1; i < n ; i++)
    {
        ans = arr[j] && arr[i];
        j+=2;
    }
 
    return ans;
}

int main()
{
    int arr[] = {2, 3, 2, 3, 2,2,1};
    int n = 7;

    cout << "Unique element is: " << findUnique(arr, n) << endl;

    return 0;
}
