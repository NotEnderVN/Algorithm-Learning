// https://lqdoj.edu.vn/problem/factor

#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  long long n; cin >> n;
  vector<long long> a;
  long long ans = 1;

  for (long long i = 2; i * i <= n; i++) {
    int count = 0;
    while (n % i == 0) {
      a.push_back(i);
      n = n / i;
      count++;
    }
    if (count > 0) {
      ans = ans * (count + 1);
    }
  }
  
  if (n > 1) {
    a.push_back(n);
    ans = ans * 2;
  }
  for (int i = 0; i < a.size(); i++) {
    cout << a[i];
    if (i + 1 < a.size()) cout << "*";
  }

  cout << "\n" << ans;

  return 0;
}
