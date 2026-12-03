#include <stdio.h>
int main()
{ int n,i,k;
  scanf("%d",&n);
  for(i=k=1;i<=n;i++)
  { k=k*i;
  }
  printf("%d!=%d",n,k);
  return 0;
}
