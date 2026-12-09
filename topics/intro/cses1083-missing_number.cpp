#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  // n(n + 1)/2 - sum of given nums = ans

  int n; cin >> n;

  long long total = (long long)n * (n + 1) / 2;
  long long sum = 0;

  for (long long i = 0; i < n - 1; i++) {
    long long x;
    cin >> x;
    sum += x;
  }

  cout << total - sum;

  return 0;
}