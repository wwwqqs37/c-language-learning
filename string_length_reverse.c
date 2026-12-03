#include <stdio.h>
int main()
{   int i ;
    char str[100];
    scanf("%s", str);
    
    int len = 0;
    while (str[len] != '\0')
        len++;
    printf("%d\n", len);
    
    for (i = len - 1; i >= 0; i--)
        putchar(str[i]);
    printf("\n");
    
    return 0;
}

