#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n; cin >> n;
  
  for (int i = 0; i < n; i++) {
    string x; cin >> x;
    sort(x.begin(), x.end(), greater<char>());
    cout << x << "\n";
  }

  return 0;
}
