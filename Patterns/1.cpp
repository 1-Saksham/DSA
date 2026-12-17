#include<iostream>
using namespace std;
int main(){
    int n, j=0;
    cin >> n;
    
    for (int i=0;i<n*n;i++){

        cout << "*";
        j++;

        if (j == n){
            cout << "\n";
            j = 0;    
        }  
    }
    return 0;
}