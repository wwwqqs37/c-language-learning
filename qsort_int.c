#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int cmp(const void *p, const void *q) {   // 固定签名，照抄
    int x = *(const int *)p;   // void* → int* → 取值
    int y = *(const int *)q;
    return x - y;              // 负数:x在前 → 升序
}

int main(void) {
    int a[5] = {0};
    int *p = a; // p 指向 a[0]
    printf("请输入 5 个整数:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", p + i); // p + i 就是 &arr[i] 的地址，不要写 &！
    }

    int n = sizeof(a) / sizeof(a[0]);      // 元素个数 = 5

    qsort(a, n, sizeof(int), cmp);         // 就这一行

    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    // 输出: 1 2 5 7 9
    system("pause");
}