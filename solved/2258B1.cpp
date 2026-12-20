#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){
    int n, m; // n = number of carrots, m = maximum length of carrot
    cin >> n >> m;

    int carr[n];
    int max_val = 0;
    for(ll i = 0; i < n; i++){
        cin >> carr[i];
        max_val = max(max_val, carr[i]);
    }

    m = min(m, max_val);
    int freq[max_val+1] = {};
    for(ll i = 0; i < n; i++) freq[carr[i]] += 1;

    ll highest_count = 0;
    ll base_sum = 0;
    for(ll i = m + 1; i <= max_val; i++) base_sum += freq[i];

    for(ll x = m; x > 0; x--){
        base_sum += freq[x];
        ll count = 2*x <= max_val ? (base_sum + freq[2*x]) : base_sum;
        if(count > highest_count) highest_count = count;
    }

    cout << highest_count << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}