#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v = {2,1,4,32,11};
    vector<int> :: iterator it1 = v.begin(); //an iterator names it1 pointing at beginning of int types vector v
    cout << *(it1) << " ";
    vector<int> :: iterator it2 = v.end(); //an iterator names it2 pointing after end of int types vector v
    cout << *(it2 - 1);

    cout << "\n";

    // Looping using iterators

    for (vector<int> :: iterator it = v.begin(); it != v.end();it++){
        cout << *(it) << " ";
    }

    cout << "\n";

    // same loop using auto 

    for (auto it = v.begin(); it != v.end();it++){
        cout << *(it) << " ";
    }

    cout << "\n";

    // still same 

    for (auto it : v){
        cout << it << " ";
    }

    cout << "\n";

}