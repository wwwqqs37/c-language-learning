#include <stdio.h>
#include <math.h>

struct point
{
    double x;
    double y;
};

double calSideLength(struct point a, struct point b);
double calTriangleArea(struct point a,
                       struct point b,
                       struct point c);

int main(void)
{
    struct point p1, p2, p3, p4, p5;
    double s, s1, s2, s3;
    double yield, total_yield;

    printf("请按 A、B、C、D、E 的顺序输入五个顶点的坐标：\n");

    scanf("%lf%lf%lf%lf%lf%lf%lf%lf%lf%lf",
          &p1.x, &p1.y,
          &p2.x, &p2.y,
          &p3.x, &p3.y,
          &p4.x, &p4.y,
          &p5.x, &p5.y);

    printf("请输入马铃薯田的亩产量（千克/亩）：");
    scanf("%lf", &yield);

    /* 三角形 ABE */
    s1 = calTriangleArea(p1, p2, p5);

    /* 三角形 BDE */
    s2 = calTriangleArea(p2, p4, p5);

    /* 三角形 BCD */
    s3 = calTriangleArea(p2, p3, p4);

    s = s1 + s2 + s3;

    /* 1亩 = 2000/3 平方米 */
    total_yield = s / (2000.0 / 3.0) * yield;

    printf("马铃薯田的总产量为：%.2f 千克\n", total_yield);

    return 0;
}

double calSideLength(struct point a, struct point b)
{
    double dx, dy;

    dx = a.x - b.x;
    dy = a.y - b.y;

    return sqrt(dx * dx + dy * dy);
}

double calTriangleArea(struct point a,
                       struct point b,
                       struct point c)
{
    double e1, e2, e3, p;

    e1 = calSideLength(a, b);
    e2 = calSideLength(b, c);
    e3 = calSideLength(c, a);

    p = (e1 + e2 + e3) / 2.0;

    /* 海伦公式 */
    return sqrt(p * (p - e1) * (p - e2) * (p - e3));
}
