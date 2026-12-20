#include <bits/stdc++.h>
using namespace std; 

void solve(){
    int a, b;
    cin >> a >> b;

    if(a < b+1) cout << "-1\n";
    else if(a >= 2*b) cout << b << "\n";
    else cout << a-b << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}