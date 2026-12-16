#include<iostream>
using namespace std;
int main(){
    int t,k,x;cin>>t;
    while(t--){
       cin>>x>>k;
       if(x%k==0)
       cout<<2<<endl<<1<<" "<<x-1<<endl;
       else
       cout<<1<<endl<<x<<endl;
    }
    return 0;
}