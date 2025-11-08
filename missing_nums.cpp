#include <bits/stdc++.h>
using namespace std;
 
#define lli long long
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
    lli n;
    cin>>n;
    vl s(n);
    lli sum = 0;
    for(int i=0;i<n-1;i++){
        cin>>s[i];
        sum+=s[i];
    }
	
	cout<<((n*(n+1))/2)-sum<<el;
 
    return 0;
}
