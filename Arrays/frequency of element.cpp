#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int ele;
	cin>>ele;
	int count=0;
	for(int i=0;i<n;i++){
		if(arr[i]==ele){
			count++;
		}
	}
	cout<<"Frequency of element : "<<ele<<" is "<<count<<endl;
	return 0;
}
