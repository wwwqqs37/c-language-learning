#include <stdio.h>
#include <string.h>
int main()
{  char str[33];
   int i,flag;
   //循环 等到终止符 
   while(1)
   { printf("输入一串字符:");
     scanf("%32s",str);
     if(strncmp(str,"000000",6)==0){ break;
	 }
	  flag=1;
   
   //判断第一个是否合法
     if (!((str[0] >= 'a' && str[0] <= 'z') || (str[0] >= 'A' && str[0] <= 'Z') ||
        str[0] == '_'))
        {flag = 0;
        }
    //合法后 标志符flag还是1 
		else
    { for (i = 1; str[i] != '\0'; i++)  {
   if (!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z') ||
  (str[i] >= '0' && str[i] <= '9') ||str[i] == '_'))  {
flag = 0;
break;
   }
  } 
}
if(flag==1){ printf("\"%s\"是合法的C标识符\n", str); 
}
else{ printf("\"%s\"不是合法的C标识符\n", str);
} }
return 0;
}

