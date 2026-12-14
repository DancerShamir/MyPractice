#include <stdio.h>
#define MAX 10000

int is_prime[MAX + 1];

void sieve()
{
    int i,j;
    for(i=2;i<=MAX;i++)
        is_prime[i]=1;
    is_prime[0]=is_prime[1]=0;
    for(i=2;i*i<=MAX;i++)
    {
        if(is_prime[i])
        {
            for(j=i*i;j<=MAX;j+=i)
                is_prime[j]=0;
        }
    }
}

int main()
{
    int N,n,p1,p2;
    sieve();
    scanf("%d",&N);
    for(n=4;n<=N;n+=2)
    {
        for(p1=2;p1<n;p1++)
        {
            p2=n-p1;
            if(is_prime[p1]&&is_prime[p2])
            {
                printf("%d=%d+%d\n",n,p1,p2);
                break;
            }
        }
    }
    return 0;
}
