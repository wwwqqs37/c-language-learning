#include <stdio.h>
#define ELE_NUM 3
void setMatrix(int arr[][ELE_NUM]);
void transMatrix(int arr[][ELE_NUM]);
void printMatrix(int arr[][ELE_NUM]);
int main(void)
{ 
  int arr[ELE_NUM][ELE_NUM];
  printf("请输入矩阵元素:\n");
  setMatrix(arr);
  transMatrix(arr);
  printf("转置后的矩阵:\n");
  printMatrix(arr);
  return 0;
}
void setMatrix(int arr[][ELE_NUM])
{ int i,j;
  for(i=0;i<ELE_NUM;i++)
  { for(j=0;j<ELE_NUM;j++)
  { scanf("%d",&arr[i][j]);
  }
  }
}
void transMatrix(int arr[][ELE_NUM])
{ int i,j,temp;
  for(i=0;i<ELE_NUM;i++)
  { for(j=i+1;j<ELE_NUM;j++)
    { temp=arr[i][j];
      arr[i][j]=arr[j][i];
      arr[j][i]=temp;
	}
  }
}
void printMatrix(int arr[][ELE_NUM])
{ int i,j;
  for(i=0;i<ELE_NUM;i++)
  { for(j=0;j<ELE_NUM;j++)
  { printf("%d\t",arr[i][j]);
  }
  printf("\n");
  }
  
}
