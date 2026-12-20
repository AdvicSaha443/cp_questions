#include <bits/stdc++.h>
using namespace std; 

void solve(){
    long long x, y, k;
    cin >> x >> y >> k;

    long long d = y - x;
    long long projects = 0;
    long long i = 0;

    for(; i < k && (x+i) <= d; i++) projects += d%(x+i);
    if(i < k) projects += d*(k - i);

    cout << projects << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}