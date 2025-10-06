#include <stdio.h>
int main()
{
int t,n;
scanf("%d",&t);
scanf("%d",&n);
int ara[n];
int var[n];
int same=0;
int ans=n;
int i,j,p,q;
if(t<=1000)
{
if(n<=10000)
{

for(i=0;i<t;i++)
 {
 for(j=0;j<n;j++)
  {
  scanf("%d",&ara[j]);
  }
 for(j=0;j<n;j++)
  {
  var[j]=ara[j];
  }
 for(p=0;p<n;p++)
  {
  for(q=0;q<n;q++)
   {
   if((ara[p]==var[q]) && ( p!=q ))
    {
    same++;
    }
   }
  }
ans= n - (same/2);
printf("%d",ans);
 }

}
else
{
printf("Fuck Off :P :v");
}
}
else
{
printf("Fuck Off :P :v");
}
return 0;
}
