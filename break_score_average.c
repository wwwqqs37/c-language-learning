#include <stdio.h>
int main()
{ int score,i;
  int sum=0;
  for(i=0;i<5;i++)
  { scanf("%d",&score);
    if(score<=0||score>100)
    { break;
	}
	else { sum=sum+score;
	}
  }
  if(i>0){
  printf("ave=%.2f",(float)sum/i);}
  else { printf("输入成绩不合法");
  }
  return 0;
}
