#include<iostream>
using namespace std;

int main(){
    char ch;
    cout<< "enter the value of ch : ";
    cin>>ch;
    if (ch>= 'a' && ch <= 'z'){
        cout<<" a is lowercase ";
}

else if (ch>= 'A' && ch <= 'Z'){
        cout<<" a is uppertcase ";
}

 else if (ch>= '0' && ch <= '9'){
        cout<<" a is numeric ";
}

}
