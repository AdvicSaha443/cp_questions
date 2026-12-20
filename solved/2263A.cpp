#include <bits/stdc++.h>
using namespace std; 

void solve(){
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) cin >> arr[i];

    int one_count = 0, zero_count = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] == 1) one_count++;
        else zero_count++;
    }

    if(one_count >= zero_count){
        cout << "Bessie\n";
        return;
    }else{
        cout << "Elsie\n";
        return;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}