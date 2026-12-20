#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v = {1,3,4,5};

    v.insert(v.begin()+1, 2);
    for (auto it : v ){
        cout << it << " ";
    }

    cout << "\n";
    


    v.insert(v.end(),2,10);
    for (auto it : v ){
        cout << it << " ";
    }

    v.size(); //number of elements

    v1.swap(v2); // swaps the values

    v.clear(); //erase to emty vector

    v.empty(); //true for empthy vectors only
}