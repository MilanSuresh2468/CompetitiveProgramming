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
    // 2 x n where each cell is either empty or contains a frog. 
    // Each column contains at least one frog.
    // One can remove k frogs of one's choice.
    // Afterwards, all remaining frogs will jump up, down, left, or right by 1 cell. 
    // A valid jumping scheme is one where afterwards, the number of frogs in each row 
    // and each column of the grid remains unchanged. 
    // Find the minimum k such that there exists a valid jumping scheme.
    
    // Test Case 1:
    // ff
    // 00 
    // If the two frogs jump to each other's cells, the number of frogs in each row and each column
    // remains unchanged.
    // k = 0 frogs must be removed. 
    
    // Test Case 2:
    // f o 
    // o f 
    // The left frog can jump down, and the right frog can jump up.
    // o f 
    // o f 
    // After the jumps, the total number of frogs in each row and each column remains 1.
    // k = 0 frogs must be removed. 
    
    // Test Case 3:
    // fof 
    // ofo
    // k = 1 frog must be removed. Remove the left frog.
    // oof
    // ofo 
    // There is 1 frog in each row, 0 frogs in column 1, 1 fog in column 2, and 1 frog in column
    // 3. 
    // Have the right frog jump left and the left frog jump right.
    // ofo 
    // oof 
    // There is 1 frog in each row, 0 frogs in column 1, 1 frog in column 2, and 1 frog in column 3.
    // The number of frogs in each row and column remained unchanged.
    
    // Test Case 4:
    // f 
    // o 
    // There is 1 frog in row 1, 0 frogs in row, and 1 frog in column 1.
    // If frog 1 jumps down, there would be 0 frogs in row 1, 1 frog in row 2, and 1 frog in 
    // column 1. 
    // Because the frog jumping would make the count of frogs in each row and each column 
    // change, one must remove the frog.
    // k = 1 frog must be removed. 
    
    // Official Solution:
    
    // Look at two simple cases with two frogs.
    // Case 1: If the two frogs share an edge, they can jump to each other's position 
    // and keep the total number of frogs in each row and each column unchanged.
    // Case 2: If the two frogs share a vertex but not an edge, the left frog can jump 
    // right, and the right frog can jump left. Then, then total number of frogs in each 
    // row and each column would remain unchanged.
    
    
    // If the total number of frogs is even, there is always a solution; when the total number 
    // is odd, it suffices to remove one frog, so that the total number becomes even. 
    cin.tie(0);
    int t, n, count;
    string s;
    
    cin >> t;
    
    while (t--) {
        count = 0;
        cin >> n;
        
        cin >> s;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'f') count++;
        }
        
        cin >> s;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'f') count++;
        }
        
        if (count%2 == 0) cout << "0\n";
        else cout << "1\n";
    }
}
