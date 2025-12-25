/*
#include<iostream>
using namespace std;

int setbitcalculation(int a){
    int sum;
    for(int i = 0; a!=0; i++){
        
        int bit = a&1;
        if(bit==1){
            sum =i;
        }
        a = a >> 1;
    }
return sum;
}

int main(){
    cout<<"Enter the value of a and b : ";
    int a ;
    cin>>a ;
    
    

        cout<<setbitcalculation(a);


}*/
#include<iostream>
using namespace std;

int countSetBits(int n){
    int count = 0;

    while(n > 0){
        if(n & 1){
            count++;
        }
        n = n >> 1;   // next bit check
    }

    return count;
}

int main(){
    int a;
    cout << "Enter a number: ";
    cin >> a;

    cout << "Set bits = " << countSetBits(a);
}
