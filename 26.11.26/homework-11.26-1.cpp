#include <iostream>
using namespace std;
void digitStat(int n, int &zeroCount, int &maxDigit) {
  zeroCount = 0;
  maxDigit = 0;
  do {
    int d = n % 10;
    if (d == 0) {
      zeroCount++;
    }
    if (maxDigit < d) {
      maxDigit = d;
    }
    n /= 10;
  } while (n > 0);
}

int main() {
  int n;
  if (!(std::cin >> n) || n < 0) {
    return 1;
  }
  int zeroCount, maxDigit;
  digitStat(n, zeroCount, maxDigit);
  cout << "zeroCount:" << zeroCount << " max:" << maxDigit << '\n';
  return 0;
}
