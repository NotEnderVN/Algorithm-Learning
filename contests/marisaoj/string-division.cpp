#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int T; cin >> T;
  vector<string> S(T);
  for (int i = 0; i < T; i++) cin >> S[i];

  for (int i = 0; i < T; i++) {
    int count = 0;
    string curr = "", prev = "";
    for (int j = 0; j < S[i].size(); j++) {
      curr += S[i][j];
      if (curr != prev) {
        prev = curr;
        curr = "";
        count++;
      }
    }
    cout << count << "\n";
  }

  return 0;
}