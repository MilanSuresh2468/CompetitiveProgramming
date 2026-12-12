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
    int t, n, curr;
    bool flag;
    vector <int> a;
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n;
        a.clear();
        flag = true;
        
        while (n--) {
            cin >> curr;
            a.pb(curr);
        }
        
        sort(a);
        
        for (int i = 1; i < a.size(); i++) {
            //cout << (a[i] - a[i - 1]) << "\n";
            if ((a[i] - a[i - 1]) > 1) flag = false; 
        }
        
        if (flag) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}
