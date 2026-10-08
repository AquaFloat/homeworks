#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
  int point;
  printf("请输入成绩：");
  scanf("%d", &point);

  switch (point / 10) {
    case 10:
    case 9:
      printf("A\n");
      break;
    case 8:
      printf("B\n");
      break;
    case 7:
      printf("C\n");
      break;
    case 6:
      printf("D\n");
      break;
    default:
      printf("E\n");
      break;
  }

  return EXIT_SUCCESS;
}
