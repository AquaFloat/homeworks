#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

void swap(int *x,int *y){
  int tmp = *x;
  *x = *y;
  *y = tmp;
}

int main()
{
  int a[4];
  puts("请输入四个整数，每输入一个后回车");
  for (int i =0 ; i < 4 ;i++){
   if (scanf("%d", &a[i]) != 1) {
      puts("输入错误");
      return 1;
    }
  }
  // 冒泡排序
  for (int i = 0 ; i < 3 ; i++)
    for ( int j =0 ; j < 3 -i ; j++)
      if (a[j] > a[j+1]) {
        swap(&a[j], &a[j+1]);
      }
  printf("排序结果为：");
  for (int i =0 ; i < 4 ;i++){
    printf("%d,", a[i]);
  }
  return EXIT_SUCCESS;
}
