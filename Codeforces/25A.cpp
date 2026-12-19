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
    if (n == 1) return false;
    
    for (ll i = 2; i <= sqrt(n); i++) {
        if (n%i == 0) return false;
    }
    return true;
}

ll intPow(ll x, ll y) {
    ll result = 1;
    for (int i = 0; i < y; i++) result *= x;
    return result;
}


int main() {
    // Algorithm:
    // Count the number of even and odd numbers. 
    // Find the index of the first element that does not match the other numbers in evenness.
    
    int n, curr, evenCount = 0, oddCount = 0;
    bool flag = true; // Are there more even elements than odd elements?.
    vector <int> a;
    
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cin >> curr;
        a.pb(curr);
        if (curr%2 == 0) evenCount++;
        else oddCount++;
    }
    
    if (oddCount > evenCount) flag = false;
    
    for (int i = 0; i < n; i++) {
        if (flag) {
            if (a[i]%2 == 1) {
                cout << i + 1 << "\n";
                return 0;
            }
        } else {
            if (a[i]%2 == 0) {
                cout << i + 1 << "\n";
                return 0;
            }
        }
    }
}
