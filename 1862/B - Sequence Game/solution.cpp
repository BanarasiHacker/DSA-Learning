#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> v(n);vector<int>a;
        for(int i=0;i<n;i++) cin>>v[i];
        for(int i=0;i<n-1;i++){
            a.push_back(v[i]);
            if(v[i]>v[i+1])
                a.push_back(v[i+1]);
        }
        a.push_back(v[n-1]);
        cout<<a.size()<<endl;
        for(int i=0;i<a.size();i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}