#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;cin>>t;int n,q,x;
    while(t--){
        cin>>n>>q;int l,r,k;long long sum=0;
        vector<long long>p(n);
        for(int i=0;i<n;i++){
            cin>>x;sum+=x;
            p[i]=sum;
        }
        while(q--){
            cin>>l>>r>>k;sum=0;
            if(l>1) sum+=p[l-2];
            sum+=1LL*(r-l+1)*k+p[n-1]-p[r-1];
            if(sum%2==0) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
    }
    return 0;
}
// Resubmit for resync to repository