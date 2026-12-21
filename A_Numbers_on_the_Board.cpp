#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define inf 1e18
const ll mod = 1e9 + 7;



ll binpow(ll a , ll b){
    ll ans = 1;
    while(b){
        if(b&1){
            ans = (ans*a)%mod;
        }
        a = (a*a)%mod;
        b >>= 1;
    }
    return ans;
}

ll bitlen(ll x){
    ll cnt = 0;
    if(x == 0)return 1;
    while(x){
        x >>= 1;
        cnt += 1;
    }
    return cnt;
}
// Problem Statement
/*

*/
 
// Simple Observations
/*    
The min number of the removed 
If its all positve or all negative toh ans is tot - 1

Can every 

*/
 
// Design my Algo
/*

*/

void solve(){
ll x , y;
cin >> x >> y;
if(x == 0 && y == 0){
    cout << 0 << "\n";
    return;
}
if(x == 0 || y == 0){
    if(x == 0){
        cout << y - 1 << "\n";
    }
    else{
        cout << abs(x) - 1 << "\n";
    }
}
else if(x > 0 || y < 0){
    if(x > 0){
        cout << y - x << "\n";
    }
    else{
        cout << abs(x - y) << "\n";
    }
}
else{
    ll mn = min(abs(x) , abs(y));
    ll mx = max(abs(x) , abs(y));
    if(mx - mn <= 1){
        cout << 0 << "\n";
    }
    else{
        cout << mx - mn -1 << "\n";
    }
}
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t = 1;
    cin >> t;
    while (t--)
        solve();

    return 0;
}
// RULES 
/*
    1. STAY CALM.
    2. DONT CODE WITHOUT SOLUTION NEVER NEVER NEVER
    3. READ THE PROBLEM CORRECTLY 
    4. DON'T PANIC if stuck REMEBER :-
------------------------------------------------------------------
        SOLUTIONS are simple
        PROOFS are simple
        IMPLEMENTATIONs are simple
------------------------------------------------------------------
    5. AFTER coding -> check EDGE CASES
    6. IF WA — Calm Down, think of failing test cases read your code and debug it.
    7. TRUST your plan -> DONT rewrite in panic unless sure.
*/
