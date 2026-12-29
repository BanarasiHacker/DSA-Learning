#include<iostream>
#include<unordered_map>
#include<algorithm>
using namespace std;
int main(){
    int t,n,x;
    cin>>t;
    while(t--){
        cin>>n;unordered_map<int,int>f;
        for(int i=0;i<n;i++){
            cin>>x;f[x]++;
        }
        int k=0,x=0;
        for(auto p:f) k=max(k,p.second);
        while(k<n){
            x+=min(k,n-k)+1;
            k*=2;
        }
        cout<<x<<endl;
    }
    return 0;
}
//Repo resync