#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    vector<int> v;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        v.push_back(x);
    }
    int max=v[0];
    for(int i=0;i<n;i++){
        if(v[i]>max){
            max=v[i];
        }
    }
    int min=v[0];
    for(int i=0;i<n;i++){
        if(v[i]<min){
            min=v[i];
        }
    }
    cout<<"Minimum :"<<min<<endl;
    cout<<"Maximum : "<<max<<endl;
    return 0;
}