#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,i;
    int a[1005];
    int vis[1005]={0};
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    if(n==1)
    {
        printf("Jolly\n");
        return 0;
    }
    for(i=0;i<n-1;i++)
    {
        int d=abs(a[i]-a[i+1]);
        if(d>=1&&d<=n-1)
        {
            vis[d]=1;
        }
    }
    int ok=1;
    for(i=1;i<=n-1;i++)
    {
        if(vis[i]==0)
        {
            ok=0;
            break;
        }
    }
    if(ok)
        printf("Jolly\n");
    else
        printf("Not jolly\n");
    return 0;
}