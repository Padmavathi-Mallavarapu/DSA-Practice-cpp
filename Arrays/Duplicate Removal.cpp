#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	sort(arr,arr+n);
	int k=unique(arr,arr+n)-arr;
	for(int i=0;i<k;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}
