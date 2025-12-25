//      1
//     22
//    333
//   4444 





#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int row = 1;
    while(row<=n){
        

        int space = n - row ;
        while(space){
            
            cout<<" ";
            space = space -1; // this line is must improtant because agr hum space - 1 nhi karte
                              // tab loop ture and infinite ho jata hai! 
        }



         int col = 1;
        while(col<=(row)){
             
            cout<<row;
            col = col +1 ;

        }
        cout<<endl;
        row = row +1 ;


    }
    
}