//Name- Ashraul Anam Mashafi
//ID- 242-115-167
//Sec- D

#include <bits/stdc++.h>
using namespace std;
int main(){
    int k, index=-1;
    cin >> k;
    int n;
    cin>>n;
    int a[n];
for(int i=0; i<n; i++){
    cin >> a[i];
   if(a[i]==k){
    index=i;
    cout<<"Key found at "<< index<< endl;
   }
}
if(index==-1){
    cout<<"Key Not Found"<<endl;
}
return 0;
}