
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1e9 + 7;
const ll inf = 1e18;
/*
*/
ll binpow(ll a, ll b) {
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
void solve() {
ll n;
cin >> n;

map <ll,ll> fre;
vector <ll> a(n + 1);
for(ll i = 1 ; i <= n ; i += 1){
    cin >> a[i];
    fre[a[i]] += 1;
}

sort(begin(a) + 1 , end(a));
reverse(begin(a) + 1 , end(a));

ll ans = 0;
for(ll i = 1; i <= n ; i += 1){
    if(fre[a[i]] > 1)break;
    ll val = binpow(a[i] - 1 , i);
    ans += val;
    ans %= mod;
}
cout << ans + 1<< "\n";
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
