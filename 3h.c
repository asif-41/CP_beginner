#include <stdio.h>
int main()
{


int t;
scanf("%d",&t);

int num=9,i,j,q;
char up_down,ri_le;
for(q=0;q<t;q++) {
scanf("%d %c %c",&num,&up_down,&ri_le);
printf("Case %d:\n",q+1);
if(up_down == 'U' && ri_le == 'R')
 {
 for(j=1;j<=num;j++) {
 for(i=1;i<=j;i++)
  {
  printf("*");
  } printf("\n");
 } }
else  if(up_down == 'D' && ri_le == 'R')
 {
 for(j=num;j>0;j--) {
  for(i=j;i>0;i--)
   {
   printf("*");
   } printf("\n");
  }
 }
else
 {
 char ara[num][num];
 for(i=0;i<num;i++)
  {
  for(j=0;j<num;j++)
   {
   ara[i][j]='*';
   }
  }
 if(up_down == 'U' && ri_le == 'L')
  { int var; var=num;
   for(j=0;j<=num-1;j++,var--) {
  for(i=0;i<var-1;i++)
   {
   ara[j][i]=' ';
   }
  }
  }
 else  if(up_down == 'D' && ri_le == 'L')
  {
   for(j=0;j<num;j++) {
  for(i=0;i<j;i++)
   {
   ara[j][i]=' ';
   }
  }
  }
for(i=0;i<num;i++)
 {
 for(j=0;j<num;j++)
  {
  printf("%c",ara[i][j]);
  } printf("\n");
 }
 }
}
return 0;
}
