#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
void swap(int *x,int *y){
  int t = *x;
  *x = *y;
  *y = t;
}

int main()
{
  int a,b,c,d;
  printf("请输入四个整数\n");
  scanf("%d,%d,%d,%d",&a,&b,&c,&d);

  if (a < b) swap(&a,&b);

  //printf("%d,%d,%d,%d",a,b,c,d);
  return EXIT_SUCCESS;
}
