#include<stdio.h>
int main()
{int nt=1,ft=0,n,i,nn;
    printf("enter the series number : ");
    scanf("%d",&n);

for(i=1;i<=n;i++)
    {
        printf("%d\n",ft);// ft=first term
        nn=ft+nt;
        ft=nt;
        nt=nn;
    }
    
    return 0;
}