#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n; cin >> n;
  vector<long long> C;

  long long max_len = 0, ans = 0;

  for (int i = 0; i < n; i++) {
    long long a, b;
    cin >> a >> b;
    C.push_back(max(b, a - b));
    if (max_len < a) max_len = a;
  }

  if (C.size() >= 2) {
    sort(C.begin(), C.end(), greater<long long>());
    ans = C[0] + C[1];
  }

  if (ans < max_len) {
    cout << max_len;
  } else
    cout << ans;

  return 0;
}