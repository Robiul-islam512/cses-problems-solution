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

void sol(ll n,vector<ll>ans){
    ans.pus(n);
    if(n == 1){
        for(auto it:ans){
            cout<<it<<" ";
        }
        cout<<el;
        return;
    }
    if(n&1){
        sol(n*3+1,ans);
    }
    else{
        sol(n/2,ans);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    ll n;
    cin>>n;

    vl a;

    sol(n,a);
    
    return 0;
}
