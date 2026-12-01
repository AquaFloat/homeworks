#include <iostream>
using namespace std;
long long factorial(int n) {
  if (n == 0 || n == 1) {
    return 1;
  }
  return n * factorial(n - 1);
}
int main() {
  int n;
  if (!(std::cin >> n) || n < 0 || n > 20) {
    return 1;
  }
  cout << factorial(n) << '\n';
  return 0;
}
