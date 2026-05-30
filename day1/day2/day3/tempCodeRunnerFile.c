#include<stdio.h>
int main()
{
int n,i,j,prime=0;
printf("enter the range : ");
scanf("%d",&n);
if (n<=1){
     prime=1;  
}
for(i=2;i<=n;i++){
    prime=0;
for(j=2;j<=i/2;j++){

if(i%j==0){
prime=1;
break;
}}
if (prime==0){
    printf("%d " ,i );
}
}

    return 0;
}