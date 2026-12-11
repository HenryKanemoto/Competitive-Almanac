#include <bits/stdc++.h>

using namespace std;

void solve(int *mx, int *mn, int c, int n, string &s) {
  for(int k = 1; k <= n; k++) {
    c += (s[k-1] == '1') ? -1 : 1;
    int on = (k % 2 == 0) ? c : n - c;

    *mx = max(*mx, on);
    *mn = min(*mn, on);
  }
}

int main() {
  std::ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  string s;
  cin >> s;
  int n = s.size();

  int mx = 0,
      mn = n,
      c = count(s.begin(), s.end(), '1');
  solve(&mx, &mn, c, n, s);
  cout << mn << ' ' << mx << '\n';
  return 0;
}