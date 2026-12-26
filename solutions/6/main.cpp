#include <iostream>

using int64 = long long;

int main() {
  int64 ans = 0, s = 0;
  for (int i = 1; i <= 100; i++) {
    ans -= i * i;
    s += i;
  }
  ans += s * s;
  std::cout << ans << "\n";

  return 0;
}
