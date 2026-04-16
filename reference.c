#include<stdio.h>
void swap(int*,int*);
int main()
{
   int n1,n2;
   printf("enter 2 values:");
   scanf("%d%d",&n1,&n2);
   swap(&n1,&n2);
   printf("after swapping %d\t%d\t",n1,n2);
   return 0;
}
void swap(int*x,int*y)
{
   int temp;
   temp=*x;
   *x=*y;
   *y=temp;
}