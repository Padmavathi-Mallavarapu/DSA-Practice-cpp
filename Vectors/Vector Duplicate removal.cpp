#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    vector<int> v={10,20,30,10,30,40,50,60,60,70};
    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()),v.end());
    for(auto x:v){
        cout<<x<<" ";
    }
    return 0;
}