#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;int n,x,m;
    while(t--){
        cin>>n;vector<int>a(n);
        int v1,v2,v3;
        for(int i=0;i<n;i++) cin>>a[i];
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        v1=a[n-1]-*min_element(a.begin(),a.end()-1);
        v2=*max_element(a.begin()+1,a.end())-a[0];
        v3=a[0]-a[1];
        for(int i=1;i<n-1;i++){
            m=a[i]-a[i+1];
            v3=max(m,v3);
        }
        cout<<max({v1,v2,v3})<<endl;
    }
    return 0;
}
//Repo Resync