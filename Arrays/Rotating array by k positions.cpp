#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
    k=k%n;
    //rotate left by k
    rotate(a,a+k,a+n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    //second array for right rotation
    int a2[n];
    for(int i=0;i<n;i++){
        cin>>a2[i];
    }
    //rotate right by k
    rotate(a2,a2+n-k,a2+n);
    for(int i=0;i<n;i++){
        cout<<a2[i]<<" ";
    }
    return 0;
}