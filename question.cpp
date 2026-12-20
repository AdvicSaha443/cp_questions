#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){
    int n;
    cin >> n;

    string s;
    cin >> s;

    int largest_count = 1;
    int smallest_count = n;
    char largest = s[0];
    char smallest = s[0];

    for(int i = 0; i < n; i++){
        char char_ = s[i];
        // if(char_ == largest || char_ == smallest) continue;

        int count = 0;

        for(int i = 0; i < n; i++){
            if(s[i] == char_) count++;
        };
        
        if(count > largest_count){
            largest = char_;
            largest_count = count;
        };
        if(count < smallest_count){
            smallest = char_;
            smallest_count = count;
        };
    }


    if(smallest == largest){
        for(int i = 1; i < n; i++){
            if(s[i] != smallest){
                smallest = s[i];
                break;
            }
        }
    }
    for(int i = 0; i < n; i++){
        if(s[i] == smallest){
            s[i] = largest;
            break;
        }
    }

    cout << s << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t=1;
    cin>>t;
    while(t--) solve();
}