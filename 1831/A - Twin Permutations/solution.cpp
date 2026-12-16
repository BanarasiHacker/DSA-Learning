#include<iostream>
using namespace std;
int main(){
    int t,x,n;cin>>t;
    while(t--){
       cin>>n;
       for(int i=0;i<n;i++){
        cin>>x;
        cout<<n+1-x<<" ";
       }
       cout<<endl;
    }
    return 0;
}