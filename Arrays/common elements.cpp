#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int m;
    cin>>m;
    int b[m];
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    int c[m+n];
    sort(a,a+n);
    sort(b,b+m);
    int *it=set_intersection(a,a+n,b,b+m,c);
    for(int i=0;i<it-c;i++){
        cout<<c[i]<<" ";
    }
    return 0;
}