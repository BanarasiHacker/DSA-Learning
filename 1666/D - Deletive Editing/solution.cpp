#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;string a,b;
    cin>>t;
    while(t--){
        vector<int>f(26,0);
        cin>>a>>b;
        for(int i=0;i<a.size();i++) f[a[i]-'A']++;
        for(int i=0;i<b.size();i++) f[b[i]-'A']--;
        bool ok= any_of(f.begin(), f.end(),[](int x){ return x < 0; });
        if(ok){
            cout<<"NO"<<endl;
            continue;
        }
        for(int i=0;i<26;i++){
            char ch=i+'A';
            auto p=a.find(ch);
            if(p!=string::npos){
                for(int j=0;j<f[i];j++){
                    a.erase(p,1);
                    p=a.find(ch);
                }
            }
        }
        if(a==b) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}
//Repo Resync