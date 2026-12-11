#include <stdio.h>
#include <stdlib.h>
#define MAXA 1000000

int vis[MAXA + 10];
int s[5010];

int main(void)
{
    int n,i,j;
    scanf("%d",&n);
    for(i = 0;i < n;i++)
    {
        scanf("%d",&s[i]);
    }
    for(i = 0;i < n;i++)
    {
        for(j = i + 1;j < n;j++)
        {
            int d = abs(s[i] - s[j]);
            vis[d] = 1;
        }
    }
    int k;
    for(k = n;;k++)
    {
        int ok = 1;
        for(int m = k;m <= MAXA;m += k)
        {
            if(vis[m])
            {
                ok = 0;
                break;
            }
        }
        if(ok)
        {
            printf("%d\n",k);
            break;
        }
    }
    return 0;
}