#include <stdio.h>
#include <stdlib.h>
int main() {
  int arr[128];
  int i, j, tmp, swapped;
  int x, pos;
  int length = 10;

  printf("length: ");
  scanf("%d", &length);
  if (length < 1 || length >= 128) {
    printf("length error\n");
    return 1;
  }
  for (i = 0; i < length; ++i) {
    scanf("%d", &arr[i]);
  }

  for (j = 0; j < length - 1; ++j) {
    swapped = 0;

    for (i = 0; i < length - 1 - j; ++i) {
      if (arr[i] > arr[i + 1]) {
        tmp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = tmp;
        swapped = 1;
      }
    }
    if (swapped == 0) {
      break;
    }
  }

  for (i = 0; i < length; ++i) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  printf("input:");
  scanf("%d", &x);
  pos = length;

  for (i = 0; i < length; ++i) {
    if (arr[i] >= x) {
      pos = i;
      break;
    }
  }
  for (j = length; j > pos; --j) {
    arr[j] = arr[j - 1];
  }

  arr[pos] = x;

  for (i = 0; i < length + 1; ++i) {
    printf("%d ", arr[i]);
  }
  printf("\n");
  return EXIT_SUCCESS;
}
