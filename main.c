#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n,i,j;
    int k = 0;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: 配列を用いてエラトステネスのふるいを実装し、2以上n以下の素数の個数を出力 */ 
    if(0<=n&&n<=100000)
    {
for(i=0;i < MAX_N;i++){      
for(j=n-1; j > 1; j--){  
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
    printf("%d" ,k);
    return 0;
}
