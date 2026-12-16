#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> v(n);vector<int>a,b;
        for(int i=0;i<n;i++) cin>>v[i];
        int m=v[0];
        for(int i=0;i<n;i++) m=max(m,v[i]);
        for(int i=0;i<n;i++){
            if(v[i]==m)
            b.push_back(v[i]);
            else
            a.push_back(v[i]);
        }
        if(a.empty())
        cout<<-1<<endl;
        else{
            cout<<a.size()<<" "<<b.size()<<endl;
            for(int i=0;i<a.size();i++)
            cout<<a[i]<<" ";
            cout<<endl;
            for(int i=0;i<b.size();i++)
            cout<<b[i]<<" ";
            cout<<endl;
        }
    }
    return 0;
}