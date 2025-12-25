#include<iostream>
using namespace std;

int findpivot(int arr[] , int size){

    
    
    int e = size - 1;
    int mid = 0;
while(mid <= e){
    //for left side sum!
int leftsum = 0;
    for(int i = 0; i < mid; i++){

        leftsum += arr[i];
    }
//for right side sum!
    int rightsum =  0 ;
    for(int j = mid + 1; j <= e; j++){

        rightsum += arr[j];
    }
    if(leftsum == rightsum){
        return mid;
        break;
    }
    mid = mid + 1;
}
return -1;
}
 
int main(){
    int arr[6] = {12,8,2,2,2,6};
    cout<<findpivot(arr,6);
}