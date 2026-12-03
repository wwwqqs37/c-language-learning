#include <stdio.h>
int main()
{ double x,y;
  scanf("%lf",&x);
  if(x>=0&&x<10)
  { y=x;
  }
  else if(x>=10&&x<20)
  { y=x*x+1;
  }
  else if(x>=20&&x<30)
  { y=x*x*x+x*x+1;
  }
  else 
  { printf("input error\n");
    return 0;
  }
  printf("x=%lf,y=%lf",x,y);
  return 0;
}
