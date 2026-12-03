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
    cin.tie(0);
    int n, maximum = 1;
    cin >> n;
    
    int a[n][n] = {0};
    
    // Set the first row and the first column to all ones.
    // First, set the first row to all ones.
    for (int i = 0; i < n; i++) {
        a[0][i] = 1;
    }
    // Second, set the first column to all ones.
    for (int i = 0; i < n; i++) {
        a[i][0] = 1;
    }
    
    // Set the remaining numbers in the table to the sum of the number above it and the number to the 
    // left of it.
    // Find the max by checking each value in the n x n table.
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < n; j++) {
            a[i][j] = a[i - 1][j] + a[i][j - 1];
            if (a[i][j] > maximum) maximum = a[i][j];
        }
    }
    
    // Print the maximum value in the table.
    cout << maximum;
}
