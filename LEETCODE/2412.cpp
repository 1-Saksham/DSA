#include<bits/stdc++.h>
using namespace std;
void bulbSwitch(int n) {
        int ans =0;
        for(int i=1;i<=n;i++){
            if(int(sqrt(i))*int(sqrt(i))==i) {
                ans ++;
                cout << i;
                }
        }

        cout << ans;
        
    }
int main(){
    int n;
    cin >> n;
    bulbSwitch(n);
    
}