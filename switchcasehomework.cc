#include<iostream>
using namespace std;

int main(){

    int n = 3456;
    
    
    
    switch (n)
    {
    case  3456 : 
        cout<<"100 notes : ";
        cout<<n/100 <<endl;
        
        cout<<"20 notes : ";
        cout<<(n%100/20) <<endl;

        cout<<"1 coin : ";
        cout<< (n%100%20) <<endl;
    
    }
}
