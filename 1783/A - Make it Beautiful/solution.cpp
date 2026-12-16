#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t,n;cin>>t;
    while(t--){
       cin>>n;vector<int>v(n);
       for(int i=0;i<n;i++) cin>>v[i];
       if(v[0]==v[n-1])
       cout<<"NO"<<endl;
       else{
        cout<<"YES"<<endl;
        cout<<v[n-1]<<" "<<v[0]<<" "<<endl;
        for(int i=1;i<n-1;i++) cout<<v[i]<<" ";
        cout<<endl;
       }
    }
    return 0;
}