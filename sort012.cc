#include<iostream>
using namespace std;

int sort(int arr[],int n){

    int i = 0;
    int j = n/2;
    int k = n-1;

    while(j<=k){

        if(i==0 && j == 1 && k == 2){

            i++;
            j++;
            k--;
        }

        else if (i == 1 && j == 0){

            swap(arr[i],arr[j]);
            i++;
            j++;
        }

        else if (i == 2 && k == 0){

            swap(arr[i],arr[k]);
            i++;
            k--;
        }

        else if (j == 2 && k == 1){

            swap(arr[j],arr[k]);
            j++;
            k--;
        }

        else if(i == 0){
            i++;
        }

         else if(j == 1){
            j++;
        }

         else if(k == 2){
            k--;
        }
    }
    
}


int main(){

    int arr[6] = {0,2,2,1,0,1};
    int n = 6;

    cout<< sort(arr,n);
}