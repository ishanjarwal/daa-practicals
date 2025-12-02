#include <bits/stdc++.h>
using namespace std;

// Function to compute (a^b) % mod
long long modPow(long long a, long long b, long long mod) {
    long long result = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}

// Extended Euclidean Algorithm to find modular inverse
long long modInverse(long long a, long long mod) {
    long long m0 = mod, t, q;
    long long x0 = 0, x1 = 1;

    if (mod == 1) return 0;

    while (a > 1) {
        q = a / mod;
        t = mod;
        mod = a % mod;
        a = t;
        t = x0;
        x0 = x1 - q * x0;
        x1 = t;
    }

    if (x1 < 0) x1 += m0;

    return x1;
}

int main() {
    long long a, b, mod;
    int choice;

    cout << "Enter first number (a): ";
    cin >> a;
    cout << "Enter second number (b): ";
    cin >> b;
    cout << "Enter modulus (mod): ";
    cin >> mod;

    cout << "\nSelect operation:\n";
    cout << "1. Addition (a + b) % mod\n";
    cout << "2. Subtraction (a - b) % mod\n";
    cout << "3. Multiplication (a * b) % mod\n";
    cout << "4. Division (a / b) % mod\n";
    cout << "5. Exponentiation (a^b) % mod\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Result: " << ((a + b) % mod + mod) % mod << endl;
            break;
        case 2:
            cout << "Result: " << ((a - b) % mod + mod) % mod << endl;
            break;
        case 3:
            cout << "Result: " << ((a * b) % mod + mod) % mod << endl;
            break;
        case 4: {
            long long inv = modInverse(b, mod);
            if (inv == 0) {
                cout << "Division not possible (no modular inverse exists).\n";
            } else {
                cout << "Result: " << (a * inv) % mod << endl;
            }
            break;
        }
        case 5:
            cout << "Result: " << modPow(a, b, mod) << endl;
            break;
        default:
            cout << "Invalid choice.\n";
    }

    return 0;
}
