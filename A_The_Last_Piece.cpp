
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

*/
void solve() {
string s;
cin >> s;
if(s.back() == 'L')cout << -1 << "\n";
else{
    ll sz = s.size() , ans = 3;
    for(ll i = sz - 2; i >= 0 ; --i){
        if(s[i] == 'L') ans += 1;
        else{
            ans *= 2;
            ans += 1;
        }
    }
    cout << ans << "\n";
}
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
