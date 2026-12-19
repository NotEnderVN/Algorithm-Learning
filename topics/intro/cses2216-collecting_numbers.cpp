#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n; cin >> n;

  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) {
    int x; cin >> x;
    a[x] = i;
  }

  //for (int c : a) {
  //  cout << c << " ";
  //}

  cout << "\n";

  int cnt = 1;

  for (int i = 2; i <= n; i++) {
    if (a[i] < a[i - 1]) {
      cnt++;
    }
  }

  cout << cnt;

  return 0;
}
