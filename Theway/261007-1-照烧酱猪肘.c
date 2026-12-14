#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int mid = (N + 1) / 2;

    for(int i = 1; i <= N; i++)   
    {
        for(int j = 1; j <= N; j++) 
        {
            if(j == 1 || j == N)
            {
                printf("|");
            }
            else
            {
                
                if(i == 1 || i == N || i == mid)
                {
                    printf("-");
                }
                else
                {
                    printf("x");
                }
            }
        }
        printf("\n"); 
    return 0;
}