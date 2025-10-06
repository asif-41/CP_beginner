#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmpfunc(const void *a, const void *b)
 {
 return (*(int * )a - *(int * )b);
 }

int main()
{
int num,n,vaag,root,i;
int k,q;
scanf("%d",&q);
for(k=0;k<q;k++)
{
char num1[3],num2[3];
scanf("%s %s",num1,num2);
int same[5],i;
for(i=0;i<5;i++) { same[i]=0; }
int j,p=0;
for(i=0;i<2;i++)
 {
 for(j=0;j<2;j++)
  {
  if(num1[i]==num2[j])
   {
   same[p]=0+(num1[i]-'0'); p++;
   }
  }
 }
if(p==0)
 {
 printf("N\n");
 }
else if(p>0)
 {
 qsort(same,p,sizeof(int),cmpfunc);
 for(i=0;i<p;i++)
  {
  if(same[i] != same[i+1])
   {
   if(p-i == 1) { printf("%d\n",same[i]); continue;  }
   printf("%d",same[i]);
   }
  }
 }
}
return 0;
}
