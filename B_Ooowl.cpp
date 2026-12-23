
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1e9 + 7;
const ll inf = 1e18;

ll binpow(ll a, ll b, ll mod) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) {
            res = (res * a) % mod;
        }
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

/*
k == n simply ans = n 

there is 3 substitution o w or l 
preffix array of w and l will work  
*/
void solve() {
ll n , k;
cin >> n >> k;
string s; cin >> s;

ll last = -1;
for(ll i = 0 ; i < n ; i += 1){
    if(s[i] == 'l')last = i;
}

ll cnt = 0 , ans = 0;
for(ll i = 0 ; i < n - 1 ; i += 1){
    ll cost = (s[i] != 'w') + (last <= i);
    ll len = min(i , cnt + k - cost);
    if(len > 0 && cost <= k){
        ans = max(ans , len + 2);
    }
    cnt += (s[i] == 'o');
}
cout << ans << "\n";

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
