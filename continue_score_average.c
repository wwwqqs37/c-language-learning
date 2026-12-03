#include <stdio.h>
int main()
 {
  int score, i, sum = 0;
  for (i = 0; i <5; ) {
 scanf("%d", &score);
 if (score < 0 || score > 100)
continue; //跳过本次，不结束循环，继续下一轮
 sum += score;
i++; //只对有效成绩计数
 }
printf("ave=%.2f", (float)sum / i);
return 0;
}
