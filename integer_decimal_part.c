#include <stdio.h>
#include <stdlib.h> //调用atoi,atof转换字符串 
#include <math.h>
int intt;
double ffloat;
void splitFloat(double fnum, char intPart[], char floatPart[]);
void char2int(char intPart[]);
void char2float(char floatPart[]);
int main(void)
{
  double fnum;
  char intPart[10];
  char floatPart[10];
  printf("请输入浮点数：");
  scanf("%lf", &fnum);
  splitFloat(fnum, intPart, floatPart);
  char2int(intPart);
  char2float(floatPart);
   printf("整数部分：%d\n", intt);
   printf("小数部分：%f\n", ffloat);
return 0;
}
void splitFloat(double fnum, char intPart[], char floatPart[])
{
  double i;
  double d;
    i = floor(fnum);
    d = fnum-i;
    //snprintf （目标，长度，格式化，参数） 
    snprintf(intPart, 10, "%.0f", i);
    snprintf(floatPart, 10, "%.6f", d);
}
void char2int(char intPart[])
{
intt = atoi(intPart);
}
void char2float(char floatPart[])
{
ffloat = atof(floatPart);
}
