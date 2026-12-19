#include <iostream>
using namespace std;

int n, i, j, k;

void print1(int n){
    for (i = n-1; i >= 0; i--){
        for (j=0;j<n-i-1;j++){
            cout << " ";
        }
        for (k=0;k<2*i+1;k++){
            cout << "*";
        }

        cout << "\n";

    }
}

int main(){
    cin >> n;
    print1(n);

    return 0;
}