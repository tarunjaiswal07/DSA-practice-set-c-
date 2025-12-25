
#include<iostream>
using namespace std;

int main ()
{

    int n ,sum = 0;
    cout<<"Enter the value : " ;
    cin>>n;
    int i = 2;
    while(i<=n){
        sum = sum + i;

        i = i+2;

    }
    cout<<"The sum of  all even no. from 2 to "<< n <<" is : " << sum  <<endl;
}
