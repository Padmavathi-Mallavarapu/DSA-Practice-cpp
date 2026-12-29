#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v;
    int n,x;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        v.push_back(x);
    }
    int c;
    cin>>c;
    bool found=false;
    for(int i=0;i<n;i++){
        if(v[i]==c){
            cout<<"Found";
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"Not found";
    }
    return 0;
}