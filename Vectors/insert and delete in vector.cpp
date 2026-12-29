#include<bits/stdc++.h>
using namespace std;
int main(){
  int x;
  vector<int> v={10,20,30,40,50};
  v.insert(v.end(),{60});
  v.pop_back();
  for(auto x:v){
    cout<<x<<" ";
  }
  return 0;
}