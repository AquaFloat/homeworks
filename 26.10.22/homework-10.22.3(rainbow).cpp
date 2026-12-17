#include <cmath>
#include <cstdio>
#include <iostream>
using namespace std;

int main() {
  int halfDiagonLength = 0;
  std::cout << "input n: ";
  std::cin >> halfDiagonLength;

  int r1 = 0, g1 = 255, b1 = 255;
  int r2 = 0, g2 = 0, b2 = 255;
  for (int i = -halfDiagonLength; i <= halfDiagonLength; ++i) {
    for (int j = -halfDiagonLength; j <= halfDiagonLength; ++j) {
      if (abs(i) + abs(j) <= halfDiagonLength) {
        float colorPercent = (1.0f - (float)(i + j) / halfDiagonLength) * 0.5;
        // 注意一下i+j的值

        int r = colorPercent * r1 + (1 - colorPercent) * r2;
        int g = colorPercent * g1 + (1 - colorPercent) * g2;
        int b = colorPercent * b1 + (1 - colorPercent) * b2;

        printf("\033[38;2;%d;%d;%dm*", r, g, b);
      } else {
        printf(" ");
      }
    }
    printf("\n");
  }
  return 0;
}
