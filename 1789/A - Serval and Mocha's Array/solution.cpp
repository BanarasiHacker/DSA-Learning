#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
int main(){
    int t,n;cin>>t;
    while(t--){
       cin>>n;vector<int>v(n);bool ok=false;
       for(int i =0;i<n;i++) cin>>v[i];
       for(int i=0;i<n && !ok;i++){
        for(int j=i+1;j<n;j++){
            if(gcd(v[i],v[j])<=2){
                ok=true;break;
            } 
        }
       }
       if(ok) cout<<"Yes"<<endl;
       else cout<<"No"<<endl;
    }
    return 0;
}