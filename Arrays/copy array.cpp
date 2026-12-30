#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int arr2[n];
	copy(arr,arr+n,arr2);
	for(int i=0;i<n;i++){
		cout<<arr2[i]<<" ";
	}
	return 0;
}
