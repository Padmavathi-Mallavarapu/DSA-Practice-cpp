#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int target;
    int i,j;
    cin>>target;
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target){
                cout<<"At indexes "<<i<<" And "<<j<<" The values "<<arr[i]<<" And "<<arr[j]<<" sum produce the target value "<<target<<endl;
            }
        }
    }
    return 0;
}
