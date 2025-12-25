// 1 
// 2 3
// 3 4 5
// 5 6 7 8  


#include<iostream>
using namespace std;

int main (){

    int n , row = 1;
    cin>>n; 
    while(row<=n){

        int col = 1;
        
        while(col <= row ) {
            cout<<(row + col - 1)  <<" " ;
            //count = count + 1;
            col = col + 1;
            
        }
        row = row + 1;
        cout<<endl;
        
    }


}