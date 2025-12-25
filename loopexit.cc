#include<iostream>
using namespace std;

int main(){
    int n;
    while(1){
        cout << "Enter 1 to exit: ";
        cin >> n;

        switch (n) 
        {
            case 1:
                cout<<"Exiting...";
                exit(0);   // yahin se pura program band ho jayega

            default : exit(1);
        }

        //break; isse use nahi karna hai!
    }
}
