#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define vl vector<lli>
#define sl set<lli>
#define pus push_back
#define pob pop_back
#define el "\n"

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    string s;
    cin>>s;

    ll count = 1;
    ll mx = 0;
    if(s.size()==1)cout<<1<<el;
    else{
        for(ll i=1;i<s.size();i++){
            if(s[i]==s[i-1]){
                count++;
            }
            else count = 1;
            mx = max(mx,count);
        }
        cout<<mx<<el;
    }
 

    return 0;
}
