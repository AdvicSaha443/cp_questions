#include <iostream>
using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    //impossible cases
    if(k < n || k > 2*n-1){
        cout << "-1\n";
        return;
    };

    int num = n*n;

    for(int i = 1; i <= n; i++){
        if(i <= (k-n)){
            for(int j = 0; j < n-1; j++) cout << num-- << " ";
            cout << i;
        }else{
            for(int j = 0; j < i-1; j ++) cout << num-- << " ";
            cout << i << " ";
            for(int j = i; j < n; j++) cout << num-- << " ";
        }

        cout << "\n";
    }
}

int main(){
    int t;

    cin >> t;
    while(t--){
        solve();
    }

    return 0;
}