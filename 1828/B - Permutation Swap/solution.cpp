#include<iostream>
#include<numeric>
#include<cstdlib>
using namespace std;
int main(){
    int t;cin>>t;int n,x;
    while(t--){
        cin>>n;int ans=0;
        for(int i=0;i<n;i++){
            cin>>x;
            ans=gcd(ans,abs(x-i-1));
        }
        cout<<ans<<endl;
    }
    return 0;
}