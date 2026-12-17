#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#define MAXN 10

int main(int argc, char *argv[]) {
  int arr[MAXN][MAXN] = {0};
  int n, i, j;
  printf("input: ");
  scanf("%d", &n);

  for (i = 0; i < n; ++i) {
    arr[i][0] = 1;  // 第一个
    arr[i][i] = 1;  // 最后一个

    for (j = 1; j < i; ++j) {
      arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
    }
  }

  for (i = 0; i < n; ++i) {
    for (j = 0; j <= i; ++j) {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
  return EXIT_SUCCESS;
}
