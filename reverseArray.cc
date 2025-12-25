#include <iostream>
using namespace std;

void reverse(int arr[], int n)
{

    int start = 0;
    int end = n - 1;

    while (start <= end)
    {

        swap(arr[start], arr[end]);

        start++;
        end--;
    }
}

void printarr(int arr[], int n){

    for(int i = 0; i<n; i++){

        cout<<arr[i]<<endl;
    }
    cout<<endl;
}

int main(){

            int arr[6] ={4,5,3,62,7,3};
            int brr[5] ={3,54,53,3,3};

            reverse(arr,6);
            reverse (brr,5);

            printarr(arr,6);
            printarr(brr,5);
            return 0;

}
