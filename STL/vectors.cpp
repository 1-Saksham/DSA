#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {1,2,3,4};

    v.push_back(5);
    cout << *(v.begin()+4);

    v.erase(v.begin()+4);
    for (auto it : v ){
        cout << it;
    }

    // v.erase(begin, right after till where u wanna delete)

    


}