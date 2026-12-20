
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1e9 + 7;
const ll inf = 1e18;

void solve() {
ll n;cin >> n;
if(n < 4){
    cout << -1 << "\n";
}
else{
    cout << 4 << ' ';
    for(ll i = n ; i > 0 ; --i){
        if(i == 4)continue;
        else cout << i << ' ';
    }
    cout << "\n";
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
/*
*/