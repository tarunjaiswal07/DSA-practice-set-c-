#include <iostream>
using namespace std;

void input(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
}

void printarray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    cout << "Enter size of array: ";
    int size;
    cin >> size;

    int arr[10000];

    cout << "Enter " << size << " elements: ";
    input(arr, size);

    cout << "Array elements are: ";
    printarray(arr, size);
   
    return 0;
}
