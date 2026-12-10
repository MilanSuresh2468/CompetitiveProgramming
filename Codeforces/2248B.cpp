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
    // Sort a and b. 
    // The answer is "YES" i.f.f. n ≥ 2m and for each i from 1 to m, a_i < b_i < a_{n-m+i}.
    int t, n, m, curr;
    bool flag;
    vector <int> a, b;
    
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n >> m;
        a.clear(), b.clear();
        flag = true;
        
        for (int i = 0; i < n; i++) {
            cin >> curr;
            a.pb(curr);
        }
        sort(a);
        
        for (int i = 0; i < m; i++) {
            cin >> curr;
            b.pb(curr);
        }
        sort(b);
        
        if (n < 2*m) {
            cout << "NO\n";
            continue;
        }
        
        for (int i = 0; i < m; i++) {
            // Not (a_i < b_i < a_{n-m+i})
            // Not (a_i < b_i AND b_i < a_{n-m+i})
            // a_i >= b_i or b_i >= a_{n-m+i}
            
            
            /*cout << i << "\n";
            cout << "b[i]: " << b[i] << "\n";
            cout << "a[i]:" << a[i] << "\n";
            cout << "a[n - m + i]:" << a[n - m + i] << "\n\n";*/
            
            
            if (a[i] >= b[i] || a[n - m + i] <= b[i]) flag = false;
        }
        
        if (flag) cout << "YES\n";
        else cout << "NO\n";
    }
}
