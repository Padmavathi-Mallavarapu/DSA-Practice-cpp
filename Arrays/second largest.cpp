#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int largest=INT_MIN;
	int smax=INT_MIN;
	for(int i=0;i<n;i++){
		if(arr[i]>largest){
			smax=largest;
			largest=arr[i];
		}
		else if(arr[i]>smax&&arr[i]<largest){
			smax=arr[i];
		}
	}
	cout<<"Largest : "<<largest<<endl;
	cout<<"Second Largest : "<<smax<<endl;
	return 0;
}
