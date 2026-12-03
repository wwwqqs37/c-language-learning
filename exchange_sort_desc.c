#include <stdio.h>
#define N 6
int main()
{ double a[N],temp;
  int i,j;
  for(i=0;i<N;i++)
  { scanf("%lf",&a[i]);
  }
  for(i=0;i<N;i++)
  { for(j=i+1;j<N;j++)
    { if(a[i]<a[j])
      { temp=a[i];a[i]=a[j];a[j]=temp;
	  }
	}
  }
  for(i=0;i<N;i++)
  { printf("%.2f\t",a[i]);
  }
  return 0;
}
