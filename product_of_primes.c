#include <stdio.h>

/* 判断一个数是不是质数 */
int isPrime(int n)
{
    int i;

    if (n < 2) {
        return 0;
    }

    for (i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void)
{
    int n;
    int i;
    int other;
    int found = 0;

    printf("请输入一个整数：");
    scanf("%d", &n);

    for (i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            other = n / i;

            if (isPrime(i) && isPrime(other)) {
                printf("%d = %d * %d\n", n, i, other);
                found = 1;
                break;
            }
        }
    }

    if (found == 0) {
        printf("%d不能分解成两个质数的乘积\n", n);
    }

    return 0;
}
