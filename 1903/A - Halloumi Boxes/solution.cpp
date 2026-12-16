#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int a,b;cin>>a>>b;vector<int>v(a);
        for(int i=0;i<a;i++)
            cin>>v[i];
        if(b>1 || is_sorted(v.begin(),v.end()))
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}