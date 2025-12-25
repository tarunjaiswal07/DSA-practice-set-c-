#include<iostream>
using namespace std;

int ap(int n){
  
    int ans = (3*n)+7;
    return ans;

}

int main(){
    cout<<"Enter the no. : ";
    int n;
    cin>>n;
    cout<<ap(n);
}