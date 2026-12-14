// Idea: Với n >= 4 -> in số chẵn trước (2, 4, 6, ...) rồi đến số lẻ (1, 3, 5) để các số kề nhau không lệch "1" (|a[i] - a[i+1]| != 1).

#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n; cin >> n;

  if (n == 1) {
    cout << "1\n";
  } else if (n == 2 || n == 3) {
    cout << "NO SOLUTION\n";
  } else {
    for (int i = 2; i <= n; i += 2) {
      cout << i << " ";
    }
    for (int i = 1; i <= n; i += 2) {
      cout << i << " ";
    }
    cout << "\n";
  }

  return 0;
}