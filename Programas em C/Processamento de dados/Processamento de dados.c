# include <stdio.h>
# include <string.h>

int main ()
{
    int x, y;
    x = 5;
    y = 2 * x;
    printf("%d\n", x);
    printf("%d\n", y);

    int a;
    double b;
    a = 5;
    b = 2 * a;
    printf("%d\n", a);
    printf("%.1lf\n", b);

    double b1, b2, h, area;
    b1 = 6.0;
    b2 = 8.0;
    h = 5.0;
    area = (b1 + b2) / 2.0 * h;
    printf("%lf\n", area);

    int c, d, resultado;
    c = 5;
    d = 2;
    resultado = c / d;
    printf("%d\n", resultado);

    double e;
    int f;
    e = 5.0;
    f = (int) e;
    printf("%d\n", f);

    return 0;
}
