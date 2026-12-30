#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int m;
	cin>>m;
	int arr2[m];
	for(int i=0;i<m;i++){
		cin>>arr2[i];
	}
	int arr3[n+m];
	sort(arr,arr+n);
	sort(arr2,arr2+m);
	merge(arr,arr+n,arr2,arr2+m,arr3);
	for(int i=0;i<n+m;i++){
		cout<<arr3[i]<<" ";
	}
	return 0;
}
