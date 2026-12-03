#include <stdio.h>

struct time
{ int h;
  int min;
  int s;
};

int main()
{ struct time a;
  int c;
  int t;
  int o_h,o_min,o_s;
  while(1){ 
  printf("请输入时,分,秒:");
  scanf("%d,%d,%d",&a.h,&a.min,&a.s);
  if(a.h>=0&&a.h<24&&a.min>=0&&a.min<60&&a.s>=0&&a.s<60)
  { break;
  }
  else{ printf("输入时间不符合要求，请重新输入\n");
}
; 
  }
  
  o_h=a.h;o_min=a.min;o_s=a.s;
  
  while(1)
  { printf("请输入调整时间的秒数:");
    scanf("%d",&c);
    if(c==0){break;
	}
	t=o_h*3600+o_min*60+o_s+c;
	t%=86400;
	if(t<0)t+=86400;
	a.h=t/3600;
	a.min=t%3600/60;
	a.s=t%60;
    printf("%02d-%02d-%02d调整%d秒后为:%02d-%02d-%02d\n",o_h,o_min,o_s,c,a.h,a.min,a.s);
  }
  return 0;
}

