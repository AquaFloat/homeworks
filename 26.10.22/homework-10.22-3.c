// 这个是🐖写的，别看。
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  int n = 0;
  puts("input");
  scanf("%d", &n);
  int top = n + 1;
  for (int k = 1; k <= top; k++) {
    for (int i = 1; i <= top - k; i++) {
      printf(" ");
    }
    for (int j = 1; j <= 2 * k - 1; j++) {
      printf("*");
    }
    printf("\n");
  }

  for (int k = top - 1; k >= 1; k--) {
    for (int i = 1; i <= top - k; i++) {
      printf(" ");
    }
    for (int j = 1; j <= 2 * k - 1; j++) {
      printf("*");
    }
    printf("\n");
  }

  printf("\n");

  for (int k = 1; k <= top; k++) {
    for (int i = 1; i <= top - k; i++) {
      printf(" ");
    }
    printf("*");
    for (int j = 1; j <= 2 * k - 3; j++) {
      printf(" ");
    }
    if (k >= 2) {
      printf("*");
    }
    printf("\n");
  }

  for (int k = top - 1; k >= 1; k--) {
    for (int i = 1; i <= top - k; i++) {
      printf(" ");
    }
    printf("*");
    for (int j = 1; j <= 2 * k - 3; j++) {
      printf(" ");
    }
    if (k >= 2) {
      printf("*");
    }
    printf("\n");
  }
  return EXIT_SUCCESS;
}
