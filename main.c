#include <stdio.h>
#include <time.h>

#define MAX_N 100000

int main(void)
{
    int n,i,j;
    clock_t start,end; 

    start = clock();
    int k = 0;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: 配列を用いてエラトステネスのふるいを実装し、2以上n以下の素数の個数を出力 */ 
    if(0<=n&&n<=100000)
    {
for(i=0;i < n+1;i++){      
for(j=i-1; j > 1; j--){  
if(i%j==0){          
break;             
}
}
if(j==1)
{   
    k = k + 1;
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
