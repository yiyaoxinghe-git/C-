#include <stdio.h>
int main() 
{
 int n, s;
 printf("请输入两个数， 中间用空格隔开：");
 scanf("%d %d", &n, &s);
 double x = (n + s)/ 2.0;
printf("%d和%d的平均数是%.2f\n", n, s ,x);
return 0;
}