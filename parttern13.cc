// 1234
//  234    
//   34 
//    4





#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int row = 1;
    while(row<=n){
        

        int space = row -1 ;
        while(space){
            
            cout<<" ";
            space = space -1; // this line is must improtant because agr hum space - 1 nhi karte
                              // tab loop ture and infinite ho jata hai! 
        }



         int col = 1;
         int count = row  + col -1 ; // print ka formula!
        while(col<=(n - row + 1)){
             
            cout<<count;
            col = col +1 ;
            count = count + 1;

        }
        cout<<endl;
        row = row +1 ;


    }
    
}