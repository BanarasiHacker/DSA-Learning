#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t,n;cin>>t;vector<int>v;
    while(t--){
        cin>>n;
        v.resize(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        if(v[0]==1){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}