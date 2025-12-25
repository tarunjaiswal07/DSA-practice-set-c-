#include<iostream>
#include<vector>
using namespace std;

vector<int> findintersection(int arr1[], int arr2[], int n, int m){

    int i = 0, j = 0;

    vector<int> ans;

    while(i < n && j < m){

        if(arr1[i] == arr2[j]){
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
        else if(arr1[i] < arr2[j]){
            i++;
        }
        else{
            j++;
        }
    }

    return ans;
}

int main(){

    int arr1[] = {1,2,2,2,3,4};
    int n = 6;

    int arr2[] = {2,2,3,3};
    int m = 4;

    vector<int> result = findintersection(arr1, arr2, n, m);

    cout << "The intersection elements are: ";
    for(int x : result){
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
