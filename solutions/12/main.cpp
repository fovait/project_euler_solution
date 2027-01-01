#include <iostream>
#include <vector>

using int64 = long long;

int main() {
  int N = 100'000'000;
  std::vector<int> primes;
  std::vector<int> min_p(N + 1);

  for (int i = 2; i <= N; i++) {
    if (min_p[i] == 0) {
      primes.push_back(i);
      min_p[i] = i;
    }
    for (int p : primes) {
      if (1LL * p * i > N)
        break;
      min_p[i * p] = p;
      if (min_p[i] == p)
        break;
    }
  }

  int64 s = 0;
  for (int i = 1; i <= N; i++) {
    s += i;
    int64 x = s;
    int64 res = 1;
    while (x > 1) {
      int count = 0, p = min_p[x];
      while (min_p[x] == p) {
        count++;
        x /= p;
      }
      res *= count + 1;
    }
    if (res > 500) {
      std::cout << s << "\n";
      break;
    }
  }
  return 0;
}
