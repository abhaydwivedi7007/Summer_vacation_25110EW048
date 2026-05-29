#include<stdio.h>
int main()
{
   int n,rev=0,dig,temp;
   printf("enter the number : ");
   scanf("%d",&n);
   temp=n;
   while(n>0)
   {
     dig=n % 10;
    rev=rev*10+dig;
  n = n/10;
   }
   if (temp==rev)
   {
    printf("The %d is a Palindorme ",temp);
   }
   else{
    printf("The %d is a not Palindorme ",temp);
   }

 return 0;
}