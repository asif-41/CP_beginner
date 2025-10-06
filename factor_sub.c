#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int cmpfunc (const * a, const * b)
{
   return ( *(int*)a - *(int*)b );
}

int main()
{
int q,k;
scanf("%d",&q);
for(k=0;k<q;k++)
{

int num,n=0,vaag,root,i;
scanf("%d",&num);
if(num==1)
 {
 printf("Case %d: 1\n",k+1);
 }
else {
root=sqrt(num);
int ara[100000],j=0,var,v;
if(num % 2 == 0)
 {
 for(i=root;i>0;i--)
  {
  if(num % i == 0)
   { vaag=num/i; var=i;
   n=n+2; v=j+2;
   for(;j<v;j++)
    {
    ara[j]= i;  i=vaag;
    }
   i=var;
   }
  }
 }
else
 { if(root % 2 == 0) { root=root+1; }
 for(i=root;i>0;i=i-2)
  {
  if(num % i == 0)
   { vaag=num/i; var=i;
   n=n+2; v=j+2;
   for(;j<v;j++)
    {
    ara[j]= i;  i=vaag;
    }
   i=var;
   }
  }
 }

qsort(ara, n, sizeof(int), cmpfunc);
printf("Case %d: ",k+1);
for(i=0;i<n;i++)
 {
 if(n-i==1) { printf("%d\n",ara[i]); continue; }
 printf("%d ",ara[i]);
 }


}
}
return 0;
}
