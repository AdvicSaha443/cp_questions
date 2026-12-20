#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define ll long long
#define pll pair<ll,ll>
#define vll vector<ll>
#define vvll vector<vector<ll>>
#define vs vector<string>
#define vp vector<pair<ll,ll>>
#define vpl vector<pair<ll,ll>>
#define endl '\n'
#define f(i,a,b) for(ll i=a;i<b;i++)
#define f1(i,a,b) for(ll i=a;i>=b;i--)
#define fa(v) for(auto &it : (v))
#define all(a) (a).begin(), (a).end()
#define rall(x) (x).rbegin(),(x).rend()
#define sortv(v) sort(all(v))
#define sortr(v) sort(rall(v))
#define ff first
#define ss second
#define setbits(x) __builtin_popcountll(x)
#define zerobits(x) __builtin_ctzll(x)
#define msb(x) (63 - __builtin_clzll(x))
#define lsb(x) __builtin_ctzll(x)
#define ispow2(x) (x && !(x & (x - 1)))
#define mll map<ll,ll>
#define mlb map<ll,bool>
#define yes cout<<"YES"<<endl;
#define no cout<<"NO"<<endl;
#define lb lower_bound
#define ub upper_bound
#define ceil_div(a,b) ((a)+(b)-1)/(b)
#define read(v,n) for(ll i=0;i<n;i++) cin>>v[i];
#define print(v,n) for(ll i=0;i<n;i++) cout<<v[i]<<" "; cout<<endl;
#define printvp(v) for(auto &p:v) cout<<p.ff<<" "<<p.ss<<endl;

const ll MOD = 1e9+7;
const ll INF = 1e18;

#ifdef LOCAL
#define dbg(x) cerr<<#x<<" = "; _print(x); cerr<<endl;
#else
#define dbg(x)
#endif

void _print(ll t){cerr<<t;}
void _print(int t){cerr<<t;}
void _print(string t){cerr<<t;}
void _print(char t){cerr<<t;}
void _print(long double t){cerr<<t;}
void _print(double t){cerr<<t;}
template<class T,class V> void _print(pair<T,V> p){cerr<<"{ ";_print(p.ff);cerr<<", ";_print(p.ss);cerr<<" }";}
template<class T> void _print(vector<T> v){cerr<<"[ ";for(T i:v){_print(i);cerr<<" ";}cerr<<"]";}
template<class T> void _print(set<T> v){cerr<<"[ ";for(T i:v){_print(i);cerr<<" ";}cerr<<"]";}

ll mod_mul(ll a,ll b,ll mod=MOD){return ((a%mod)*(b%mod))%mod;}
ll mod_add(ll a,ll b,ll mod=MOD){return ((a%mod+b%mod)%mod+mod)%mod;}
ll mod_sub(ll a,ll b,ll mod=MOD){return ((a%mod-b%mod)%mod+mod)%mod;}
ll mod_inv(ll a,ll mod=MOD){ll res=1,exp=mod-2;a%=mod;while(exp){if(exp&1)res=mod_mul(res,a,mod);a=mod_mul(a,a,mod);exp>>=1;}return res;}
ll mod_div(ll a,ll b,ll mod=MOD){return mod_mul(a,mod_inv(b,mod),mod);}
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll lcm(ll a,ll b){return (a/gcd(a,b))*b;}

ll findlow(vll &v,ll x){ return lb(all(v),x)-v.begin();}
ll findup(vll &v,ll x){ return ub(all(v),x)-v.begin();}

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n % 2 == 0) return n == 2;
    if (n % 3 == 0) return n == 3;
    for (long long i = 5; i * i <= n; i += 6)
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    return true;
}

vector<bool> is_prime;
void sieve(ll n=1e6){
    is_prime.assign(n+1,true);
    is_prime[0]=is_prime[1]=false;
    for(ll i=2;i*i<=n;i++)
        if(is_prime[i])
            for(ll j=i*i;j<=n;j+=i)
                is_prime[j]=false;
}

const ll MAXN = 1000000;
vector<ll> fact(MAXN+1), invFact(MAXN+1);

ll modpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=mod_mul(res,a);
        a=mod_mul(a,a);
        b>>=1;
    }
    return res;
}

void precompute_nCr(){
    fact[0]=1;
    for(int i=1;i<=MAXN;i++) fact[i]=mod_mul(fact[i-1],i);
    invFact[MAXN]=modpow(fact[MAXN],MOD-2);
    for(int i=MAXN-1;i>=0;i--) invFact[i]=mod_mul(invFact[i+1],i+1);
}

ll nCr(ll n,ll r){
    if(r<0 || r>n) return 0;
    return mod_mul(fact[n],mod_mul(invFact[r],invFact[n-r]));
}

void solve(){
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll t=1;
    cin>>t;
    while(t--) solve();
}