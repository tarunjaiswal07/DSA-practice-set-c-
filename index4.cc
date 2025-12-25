
#include<iostream>
using namespace std;

int main ()
{

    int n ,sum = 0;
    cout<<"Enter the value : " ;
    cin>>n;
    int i = 2;
    while(i<n){
        if(n%i==0){
            cout<<"not prime \n";
        }

        else {
        cout<<"prime\n";
    }
        i = i+1;
    }

}

