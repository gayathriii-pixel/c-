#include<stdio.h>
int main()
{
   int a[10],i,n,sum=0,*ptr;
   printf("enter the array size:");
   scanf("%d",&n);
   printf("enter the array elements:");
   for(i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
   }
   ptr=a;
   for(i=0;i<n;i++)
   {
      sum = sum + *ptr;
      ptr++;
   }
   printf("the sum of elements is %d",sum);
   return 0;
}