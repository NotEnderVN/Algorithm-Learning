#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  long long n; cin >> n;

  long long a[n];
  for (int i = 0; i < n; i++) {
    long long x;
    cin >> x;
    a[i] = x;
  }

  long long cnt = 0;

  for (int i = 0; i < n - 1; i++) {
    while (a[i] > a[i + 1]) {
      a[i + 1]++;
      cnt++;
    }
  }

  cout << cnt << "\n";

  return 0;
}
