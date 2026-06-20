#include <bits/stdc++.h>
using namespace std;

// ---------- Types ----------
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int,int>;

// ---------- Fast I/O ----------
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)

// ---------- Shortcuts ----------
#define pb push_back
#define ff first
#define ss second

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define sz(x) ((int)(x).size())

// ---------- Loops ----------
#define forn(i,n) for(int i=0;i<(n);i++)
#define for1(i,n) for(int i=1;i<=(n);i++)
#define forr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)

// ---------- Output ----------
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"

// ---------- Constants ----------
const ll INF = 1e18;
const int MOD = 1e9+7;

// ---------- Helpers ----------
template<typename T>
void input(vector<T>& v){
    for(auto &x : v)
        cin >> x;
}

// ---------- Solve ----------
void solve() {
    int n;
    cin >> n;

    vi a(n);
    input(a);

    ll m1=a[0];
    ll m2=a[1];
    if(m1>m2)
    cout<<m1+m2<<endl;
    else
        cout<<2*m1<<endl;


}

// ---------- Main ----------
int main() {
    fastio;

    int t;
    cin >> t;

    while(t--)
        solve();

    return 0;
}
