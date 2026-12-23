#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;cin>>t;int n,x;
    while(t--){
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>x;
            if(x==1) a[i]=2;
            else a[i]=x;
        }
        for(int i=0;i<n-1;i++) if(a[i+1]%a[i]==0) a[i+1]++;
        for(auto i:a) cout<<i<<" ";
        cout<<'
';
    }
    return 0;
}