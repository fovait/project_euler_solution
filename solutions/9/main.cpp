
#include <iostream>

using int64 = long long;

int main() {
  int64 ans = 0;

  for (int a = 1; 3 * a <= 997; a++) {
    for (int b = a + 1; b * 2 + 1 + a <= 1000; b++) {
      int c = 1000 - a - b;
      if (a * a + b * b == c * c) {
        ans = a * b * c;
        // std::cout << a << " " << b << " " << c << "\n";
        break;
      }
    }
  }
  std::cout << ans << "\n";
  return 0;
}
