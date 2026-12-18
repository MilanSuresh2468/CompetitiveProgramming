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
    int t; 
    int count; // The number of points
    string line; // Line of the grid.
    
    int grid[10][10] = {0};
    
    // Fill in the 1 point ring.
    for (int i = 0; i <= 9; i++) {
        for (int j = 0; j <= 9; j++) {
            grid[i][j] = 1;
        }
    }
    
    // Fill in the 2 point ring. 
    for (int i = 1; i <= 8; i++) {
        for (int j = 1; j <= 8; j++) {
            grid[i][j] = 2;
        }
    }
    
    // Fill in the 3 point ring.
    for (int i = 2; i <= 7; i++) {
        for (int j = 2; j <= 7; j++) {
            grid[i][j] = 3;
        }
    }
    
    // Fill in the 4 point ring.
    for (int i = 3; i <= 6; i++) {
        for (int j = 3; j <= 6; j++) {
            grid[i][j] = 4;
        }
    }
    
    // Fill in the 5 point ring.
    for (int i = 4; i <= 5; i++) {
        for (int j = 4; j <= 5; j++) {
            grid[i][j] = 5;
        }
    }
    
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    cin >> t;
    
    while (t--) {
        count = 0;
        
        for (int i = 0; i < 10; i++) {
            cin >> line;
            for (int j = 0; j < 10; j++) {
                if (line[j] == 'X') {
                    count += grid[i][j];
                }
            }
        }
        
        cout << count << "\n";
    }
}
