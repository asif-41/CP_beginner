#include <stdio.h>
#include <math.h>
int gcd_lcm(int a,int b)
{ int i,mod,gcd;
int vara,varb;
vara=a; varb=b;
if(a==b)
 {
 gcd=a;
 }
else
 {
 for(i=0;;i++)
  {
  if(a>b)
   {
   mod= (a % b);
   if( mod == 0 )
    {
    gcd=b; break;
    } a=b;
   b=mod;
   }
  else if(b>a)
   {
   mod= (b % a);
   if( mod == 0 )
    {
    gcd=a; break;
    } b=a;
   a=mod;
   }
  }
 }
int lcm;
lcm=(vara * varb) / gcd;
return lcm;
}
int main()
{
int num;
num=24;
int n=0,vaag,root,i;
printf("%d\n",num);
root=sqrt(num);
int ara[100],j=0,var,v;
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
 { if(root % 2 == 0) { root=root+1;  }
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
for(i=0;i<n;i++)
 {
 printf("%d\t",ara[i]);
 } printf("\n\n%d\n",n);
int lol=n-2,varq=0,q;
for(i=0;i<lol;i++)
 {
 for(q=0;q<lol;q++)
  {
  if( (gcd_lcm(ara[i],ara[q]) == num) && (i != q))
   {
   varq++; printf("\n\n%d,%d\n\n",ara[i],ara[q]);
   }
  }
 } n= (n + (varq/2)) ;
 root=sqrt(num);
 int to;
 to=pow(root,2);
if( to == num ) { n=n-1; }
printf("\n%d\n",n);
return 0;
}
