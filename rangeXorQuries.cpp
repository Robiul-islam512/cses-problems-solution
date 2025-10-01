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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    ll n,q;
    cin>>n>>q;

    vl a(n),preXor(n);
    for(auto &num:a)cin>>num;

    preXor[0] = a[0];
    for(int i=1;i<n;i++){
        preXor[i] = preXor[i-1]^a[i];
    }
    while(q--){
        ll a,b;
        cin>>a>>b;
        b--;
        if(a==1){
            
            printf("%lld\n",preXor[b]);
        }else{
            a-=2;
            printf("%lld\n",preXor[a]^preXor[b]);
        }
    }

    return 0;
}
