#include<stdio.h>
int main()
{int nt=1,ft=0,n,i,nn;
    printf("Nth term of the fibonacci : ");
    scanf("%d",&n);
if (n==1){
    printf("Nth term of the fibbonaci %d ",ft);
}
else if (n==2){
 printf("Nth term of the fibbonaci is %d ",nt);   
}
else{
for(i=3;i<=n;i++)
    {
    
        nn=ft+nt;
        ft=nt;
        nt=nn;
    }
      printf("Nth Fibonacci term is %d", nt);
}
    
    return 0;
}