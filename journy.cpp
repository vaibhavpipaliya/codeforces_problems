
#include <iostream>
using namespace std;

void solve() {
    long long n, a, b, c;
    cin >> n >> a >> b >> c;
    long long s = a + b + c;
    long long num_weeks = (n - 1) / s;
    long long days = num_weeks * 3;
    long long distance_covered = num_weeks * s;
    long long remaining_dist = n - distance_covered;
    if (remaining_dist > 0) {
        days++;
        remaining_dist -= a;
    }
    if (remaining_dist > 0) {
        days++;
        remaining_dist -= b;
    }
    if (remaining_dist > 0) {
        days++;
        remaining_dist -= c;
    }

    cout << days << endl;
}

int main() {
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}