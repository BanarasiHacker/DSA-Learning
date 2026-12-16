#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t,n;cin>>t;
    while(t--){
       cin>>n;
       vector<int>v(n);
       for(int i=0;i<n;i++) cin>>v[i];
       int m=v[1]-v[0];
       for(int i=1;i<n-1;i++) m=min(m,v[i+1]-v[i]);
       if(m<0)
       cout<<0<<endl;
       else
       cout<<(m/2 +1)<<endl;
    }
    return 0;
}