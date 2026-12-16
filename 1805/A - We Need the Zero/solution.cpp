#include<iostream>
using namespace std;
int main(){
    int t,n;cin>>t;
    while(t--){
       int xr=0;cin>>n;
       for(int i=0;i<n;i++){
        int x;cin>>x;
        xr^=x;
       }
       if(xr==0)
       cout<<0<<endl;
       else if(n%2==1)
       cout<<xr<<endl;
       else
       cout<<-1<<endl;
    }
    return 0;
}