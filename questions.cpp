#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){
    int a, b, c, d;

    cin >> a >> b >> c >> d;

    if((min(a, b) < c && c < max(a, b)) && !(min(a, b) < d && d < max(a, b)) || !(min(a, b) < c && c < max(a, b)) && (min(a, b) < d && d < max(a, b))){
        cout << "YES\n";
    }else cout << "NO\n";

    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}