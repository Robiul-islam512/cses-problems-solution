#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define vl vector<ll>
#define sl set<ll>
#define pus push_back
#define pob pop_back
#define el "\n"

ll mod = 1000000007;

ll bin_expo(ll a,ll b){
    ll ans = 1;
    while(b>0){
        if(b&1){
            ans = (ans * a)%mod;
        }
        a = (a*a)%mod;
        b>>=1;
    }
    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int n;
    cin>>n;

    cout<<bin_expo(2,n);

    return 0;
}
