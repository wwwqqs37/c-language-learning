#include <stdio.h>
int main()
{ int a[100];
  int n,i;
  int max,maxi;
  printf("请输入元素个数:");
  scanf("%d",&n);
  printf("请输入%d个元素:",n);
  for(i=0;i<n;i++)
  { scanf("%d",&a[i]);
  } 
  // 初始化最大值
  max=a[0];
  maxi=0;
  for(i=1;i<n;i++)
  { if(a[i]>max){
  	max=a[i];
  	maxi=i;
  }
   } 
   //找到max后，将其后面的元素前移一位
   for(i=maxi;i<n-1;i++)
   { a[i]=a[i+1];
	} 
	a[n-1]=max;
	printf("调整后的数组为:");
	for(i=0;i<n;i++)
	{ printf("%d ",a[i]);
	}
	return 0;
}
