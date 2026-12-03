#include <stdio.h>
int main()
{ int n;
  int i=1,j=1;
  scanf("%d",&n);
  do
  { j=j*i;
    i++;
  }while(i<=n);
  printf("%d!=%d",n,j);
  return 0;
}
