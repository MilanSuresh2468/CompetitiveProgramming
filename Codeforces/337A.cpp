#include <bits/stdc++.h>
using namespace std;

// Type Aliases 
using ll = long long;
using db = long double;
using str = string;

// Vectors
#define sort(x) sort(begin(x), end(x))
#define erase(x, i) x.erase(x.begin() + i)
#define pb push_back

// Algorithms
bool isPrime(ll n) {
    for (ll i = 2; i <= sqrt(n); i++) {
        if (n%i == 0) return false;
    }
    return true;
}

int intPow(ll x, ll y) {
    ll result = 1;
    for (int i = 0; i < y; i++) result *= x;
    return result;
}


int main() {
    
    int n, m, curr;
    cin.tie(0);
    
    cin >> n >> m;
    vector <int> f;
    
    for (int i = 0; i < m; i++) {
        cin >> curr;
        f.pb(curr);
    }
    
    sort(f);
    
    curr = f[n - 1] - f[0];
    
    for (int i = n; i < m; i++) {
        curr = min(curr, f[i] - f[i - n + 1]);
    }
    
    cout << curr;
}
