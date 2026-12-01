#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, i, j;
  scanf("%d", &n);

  for (i = -n; i <= n; ++i) {
    for (j = -n; j <= n; ++j) {
      if (abs(i) + abs(j) <= n) {
        printf("*");
      } else {
        printf(" ");
      }
    }
    printf("\n");
  }
  return EXIT_SUCCESS;
}
