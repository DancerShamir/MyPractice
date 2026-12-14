#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d%d", &n, &m);
    for(int i = 0; i < n; i++)
    {
        
        long long max_val = -1;
        int pos = 0;
        long long arr[1000005];
        for(int j = 1; j <= m; j++)
        {
            scanf("%lld", &arr[j]);
            if(arr[j] > max_val)
            {
                max_val = arr[j];
                pos = j;
            }
        }
       
        int cnt = 0;
        for(int j = 1; j < pos; j++)
        {
            if(arr[j] != 0 && arr[j] < max_val)
            {
                cnt++;
            }
        }
        printf("%d %d\n", pos, cnt);
    }
    return 0;
}