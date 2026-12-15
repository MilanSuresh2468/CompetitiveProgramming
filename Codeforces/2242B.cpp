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
    int t, n, curr, p, q, best;
    bool flag;
    vector <int> a; // the input array.
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n;
        a.clear();
        
        for (int i = 0; i < n; i++) {
            cin >> curr;
            a.pb(curr);
        }
        
        best = 2E5 + 1;
        flag = true; // Is the answer NO?
        
        // Set p to p[0] and q to q[0].
        if (a[0] == 1) {
            p = 1;
        } else {
            p = -1;
        }
        if (a[0] == 1 || a[0] == 2) {
            q = 1;
        } else {
            q = -1;
        }
        
        //cout << "x = 0. curr: " << a[0] << " p: " << p << " q: " << q << " best: " << best << "\n"; 
        
        // If x = 0 is a valid first part (p[0] ≥ 0), set best to q[0].
        if (p >= 0) best = min(best, q);
        
        // Perform the test and add steps from y = 1 to y = n - 2.
        for (int y = 1; y < n - 1; y++) {
            // Update p to p[y] and q to q[y].
            if (a[y] == 1) {
                p++;
            } else {
                p--;
            }
            if (a[y] == 1 || a[y] == 2) {
                q++;
            } else {
                q--;
            }
            
            //cout << "y = " << y << ". curr: " << a[y] << " p: " << p << " q: " << q << " best: " << best << "\n"; 
            
            // Peform the test step.
            if (q >= best) {
                //cout << y << "\n";
                cout << "YES\n";
                flag = false;
                break;
            }
            
            // Perform the add step.
            if (p >= 0) {
                best = min(best, q);
            }
        }
        
        if (flag) {
            cout << "NO\n";
        }
    }
}
