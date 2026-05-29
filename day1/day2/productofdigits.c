#include<stdio.h>
int main()
{
   int n,pro=1,dig;
   printf("enter the number : ");
   scanf("%d",&n);
   while(n>0)
   {
     dig=n % 10;
     pro = pro*dig;
      n = n/10;
   }
   printf("product of digits = %d", pro);

 return 0;
}