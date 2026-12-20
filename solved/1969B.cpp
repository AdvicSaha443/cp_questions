#include <bits/stdc++.h>
using namespace std; 

#define ll long long

void solve(){
    string s;
    cin >> s;

    ll n = s.size();

    ll f = -1;
    ll cost = 0;
    ll h = 0;

    for(ll i = 0; i < n; i++){
        if(s[i] == '1'){
            if(f == -1){
                f = i;
                continue;
            };

            if(f+h+1 == i){
                h++;
                continue;
            }

            cost += (i-(f+h+1))*(h+2);
            f += i - (f+h+1);
            h++;
        }
    }

    if(f != -1) cost += (n-(f+h+1))*(h+2);

    cout << cost << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}