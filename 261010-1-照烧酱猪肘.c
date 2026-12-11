#include <stdio.h>

double a, b, c, d;

double f(double x)
{
    return ((a * x + b) * x + c) * x + d;
}

double solve(double l, double r)
{
    double m;
    while (r - l > 1e-6)
    {
        m = (l + r) / 2;
        if (f(l) * f(m) <= 0)
            r = m;
        else
            l = m;
    }
    return l;
}

int main()
{
    double x, x1, x2;
    int cnt = 0;

    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    for (x = -100; x < 100 && cnt < 3; x++)
    {
        x1 = f(x);
        x2 = f(x + 1);
        if (x1 == 0)
        {
            printf("%.2f ", x);
            cnt++;
        }
        else if (x1 * x2 < 0)
        {
            printf("%.2f ", solve(x, x + 1));
            cnt++;
        }
    }

    return 0;
}
