#include <stdio.h>
void getString(char str[]);
void deleteCharInString(char str[], char ch);
int main(void)
{
    char str[256];
    char ch;
  printf("请输入字符串：");
  getString(str);
  printf("请输入要删除的字符：");  
  scanf(" %c", &ch);
    deleteCharInString(str, ch);
    printf("删除后的字符串：%s\n", str);
    return 0;
}
void getString(char str[])
{  scanf("%255s",str);
}
void deleteCharInString(char str[], char ch)
{ 
int i = 0;
int j = 0;
   while (str[i] != '\0')
    {
   if (str[i] != ch)//是目标字符先不动，后面用后续字符覆盖 
    {
    str[j] = str[i];
    j++;
    }
    i++;
 }
    str[j] = '\0';//终止 
}

