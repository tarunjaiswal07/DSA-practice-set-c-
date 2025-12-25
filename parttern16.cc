#include<iostream>
using namespace std;

int main(){
int n;
cin>>n;
int row = 1;

while(row<=n){
int col = 1;
int start= 1;
while(col<=n - row +1){

cout<<start;
col = col +1;
start = start + 1;

}

int star = 2 * (row - 1)  ;
while(star > 0){

    cout<<"*";
    star = star - 1  ;
}

int chalu = n - row +1 ;
while(chalu>0){
    cout<<chalu;
    chalu = chalu - 1;

}

cout<<endl;
row = row + 1;
}


}