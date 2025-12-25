#include<iostream>
using namespace std;

int isduplicate(int arr[],int n){

    int ans = 0;
    for(int i =0; i < arr.si;i++){

        ans ^= arr[i]; 
    }

    for(int i = 1; i< n; i++){

        ans =ans^i;
    }
    return ans;
}

int main(){

    int arr[1000] ={7,3,4,6,7};
    int n = 5; 
    cout<<isduplicate(arr,n)<<" ";
}