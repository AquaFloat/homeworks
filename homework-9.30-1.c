#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main()
{
  float x,y;
  puts("请输入x（Y保留两位小数输出）");
  scanf("%f",&x);
  if (x < 1) {
    y = x;
  } else if (x >= 1 && x < 10)
    {
    y = 2*x-1;
  } else if (x >= 10) 
    {
    y = 3*x-11;
  }
  printf("Y = %.2f\n",y);
  return EXIT_SUCCESS;
}
