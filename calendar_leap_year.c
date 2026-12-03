#include <stdio.h>
int main(){
int year;
int week;
int month, day, i;
int days[12] = {31, 28, 31, 30, 31, 30,31, 31, 30, 31, 30, 31 };
scanf("%d%d", &year, &week);
//判断闰年
if((year%400==0)||(year%4==0&&year%100!=0))
{ days[1]=29;}
for (month = 1; month <= 12; month++) {
printf("%d.%d\n", year, month);
printf("Mon\tTues\tWed\tThur\tFri\tSat\tSun\n");
for (i = 1; i < week; i++)
{ printf("\t");}
for (day = 1; day <= days[month - 1]; day++)
{printf("%d\t", day);
if ((week - 1 + day) % 7 == 0) {printf("\n");}
}
if ((week - 1 + days[month - 1]) % 7 != 0)
{ printf("\n"); }
week = (week - 1 + days[month - 1]) % 7 + 1; }
return 0;
}
