#include<stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int arr[10][10] = {0};
    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int num = 1;

    while(num <= n * n)
    {
        for(int i = left; i <= right; i++)
        {
            arr[top][i] = num++;
        }
        top++;
        if(num > n * n) break;

        for(int i = top; i <= bottom; i++)
        {
            arr[i][right] = num++;
        }
        right--;
        if(num > n * n) break;

        for(int i = right; i >= left; i--)
        {
            arr[bottom][i] = num++;
        }
        bottom--;
        if(num > n * n) break;

        for(int i = bottom; i >= top; i--)
        {
            arr[i][left] = num++;
        }
        left++;
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
