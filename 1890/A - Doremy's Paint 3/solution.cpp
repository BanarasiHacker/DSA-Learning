#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    int t,n;cin>>t;vector<int>v;
    while(t--){
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[v[i]]++;
        }
        if(freq.size()>2)
            cout<<"NO"<<endl;
        else if(freq.size()==1)
            cout<<"YES"<<endl;
        else{
            auto it=freq.begin();
            int a=it->second;
            int b=(++it)->second;
            if(abs(a-b)<=1)
                cout<<"YES"<<endl;
            else
                cout<<"NO"<<endl;
        }
    }
    return 0;
}