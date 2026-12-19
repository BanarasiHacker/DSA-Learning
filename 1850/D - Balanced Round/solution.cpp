#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;int n,k;
    while(t--){
        int count=1;int maxi=1;
        cin>>n>>k;vector<int>a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        sort(a.begin(),a.end());
        for(int i=1;i<n;i++){
            if(a[i]-a[i-1]<=k) count++;
            else count=1;
            maxi=max(maxi,count);
        }
        cout<<n-maxi<<endl;
    }
    return 0;
}
//Resubmit for repository sync