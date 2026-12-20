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
    // n: number of dragons.
    // s: Kritos initial strength. 
    // Krito wins if his strength is greater than x_i and loses otherwise.
    // If he wins, he gets a bonus strength increase of y_i. 
    // Krito can fight the dragons in any order.
    // Can he defeat all dragons without a single loss?
    int s, n, x, y;
    vector <pair<int, int>> dragons;
    
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    cin >> s >> n;
    
    for (int i = 0; i < n; i++) {
        cin >> x >> y;
        
        dragons.pb(make_pair(x, y));
    }
    
    sort(dragons);
    
    for (int i = 0; i < n; i++) {
        //cout << s << "\n";
        
        /*for (int i = 0; i < n; i++) {
            cout << dragons[i].first << " " << dragons[i].second << "\n";
        }*/
        
        if (s > dragons[i].first) {
            s += dragons[i].second;
        } else {
            cout << "NO";
            return 0;
        }
    }
    
    cout << "YES";
}
