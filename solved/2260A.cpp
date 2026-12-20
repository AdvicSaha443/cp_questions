#include <bits/stdc++.h>
using namespace std; 

void solve(){
    int n;
    cin >> n;

    short easy_count = 0;
    int nums[n];
    
    int x; cin >> x;
    nums[0] = x;

    for(int i = 1; i < n-1; i++){
        cin >> x;
        if(x == 0) easy_count++;
        nums[i] = x;
    }

    cin >> x;
    nums[n-1] = x;

    if(nums[0] == 1 && nums[n-1] == 1){
        if(easy_count >= 2) cout << "2\n";
        else cout << "-1\n";
    } else if((nums[0] == 1 || nums[n-1] == 1)){
        if(easy_count >= 1) cout << "1\n";
        else cout << "-1\n";
    } else cout << "0\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}