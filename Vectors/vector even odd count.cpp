#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    int counteven=0;
    int countodd=0;
    vector<int> v;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        v.push_back(x);
    }
    for(int i=0;i<n;i++){
        if(v[i]%2==0){
            counteven+=1;
        }
        else{
            countodd+=1;
        }
    }
    cout<<"Even count : "<<counteven<<endl;
    cout<<"Odd count : "<<countodd<<endl;
    return 0;
}