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
        int m=v[0];
        for(int i=0;i<a-1;i++){
            if(v[i+1]-v[i]>m)
            m=v[i+1]-v[i];
        }
        int m1=2*(b-v[a-1]);
        cout<<max(m,m1)<<endl;
    }
    return 0;
}