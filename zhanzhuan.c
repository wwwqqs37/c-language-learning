#include <stdio.h>
#include <stdlib.h>
int main()
{ int n,m,m1,n1,r;
  scanf("%d %d",&m,&n);
  m1=m,n1=n;
  while((r=m%n)!=0)
  { m=n;
    n=r;
  }
  printf("gcd=%d,lcm=%d",n,(m1*n1)/n);
  system("pause");
  return 0;
}
