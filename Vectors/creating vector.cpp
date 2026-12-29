#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v;
    int i,n,x;
    cin>>n;
    for(i=0;i<n;i++){
        cin>>x;
        v.push_back(x);
    }
    for(auto x:v){
        cout<<x<<" ";
    }
    return 0;
}