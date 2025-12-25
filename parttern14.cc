//      1
//     23
//    456
//  78910 

// space : n = 4 ( n - row ) 
// col : row 
// print : count = count + 1



#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int row = 1;
    int count = 1 ; // print ka formula!
    while(row<=n){
        
        
        int space = n - row ;
        while(space){
            
            cout<<" ";
            space = space -1; // this line is must improtant because agr hum space - 1 nhi karte
                              // tab loop ture and infinite ho jata hai! 
        }



         int col = 1;
         
        while(col<=row){
             
            cout<<count;
            col = col +1 ;
            count = count + 1;

        }
        cout<<endl;
        row = row +1 ;


    }
    
}