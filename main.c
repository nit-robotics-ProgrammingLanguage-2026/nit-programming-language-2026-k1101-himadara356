#include <stdio.h>
#include <time.h>

#define MAX_N 100000

int main(void)
{
    int n,i,j;
    clock_t start,end; 

    start = clock();
    int sieve[MAX_N + 1]; 
    int k = 0;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: 配列を用いてエラトステネスのふるいを実装し、2以上n以下の素数の個数を出力 */ 
    for (i = 0; i <= n; i++)
{
    sieve[i] = 1;
}
  
    if(0<=n&&n<=100000)
    {
        for (i = 0; i <= n; i++)
{
    sieve[i] = 1;
}

sieve[0] = 0;
sieve[1] = 0;
for (i = 2; i * i <= n; i++)
{
    if (sieve[i] == 1)
    {
        for (j = i*i; j <= n; j += i)
        {
            sieve[j] = 0;
        }
    }
}
   
    for (i = 2; i <= n; i++)
{
    if (sieve[i] == 1)
    {
        k++;
    }
}
    }
else
    {
      return 0;
    }
    end=clock();
    printf("%d" ,k);
    return 0;
}
