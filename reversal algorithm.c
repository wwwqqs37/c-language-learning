#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(void)
{
    char s[1001];
    char temp;
    int len;
    int L, R;
    int i, start, end;

    fgets(s, sizeof(s), stdin);
    len = strlen(s);

    /* 第一步：整串倒过来 */
    L = 0;
    R = len - 1;
    while (L < R)
    {
        temp = s[L];
        s[L] = s[R];
        s[R] = temp;
        L = L + 1;
        R = R - 1;
    }

    /* 第二步：一个词一个词再倒回来 */
    i = 0;
    while (i < len)                    /* 还没读到串尾 */
    {
        if (s[i] == ' ')               /* 情况1：脚下是空格 */
        {
            i = i + 1;                 /* 挪一格，本轮结束 */
        }
        else                           /* 情况2：脚下是字母=抓到词头 */
        {
            start = i;                 /* 记住词从哪开始 */

            while (i < len && s[i] != ' ')   /* 眼睛右滑，滑到空格或串尾 */
            {
                i = i + 1;
            }
            end = i - 1;               /* 词的最后一个字母 */

            while (start < end)        /* 词内部两头换 */
            {
                temp = s[start];
                s[start] = s[end];
                s[end] = temp;
                start = start + 1;
                end = end - 1;
            }
            /* 这里不用写 i = i + 1：i 正踩在空格上，
               回到大循环头部会走"情况1"帮它挪格子 */
        }
    }

    puts(s);
    system("pause");
    return 0;
}