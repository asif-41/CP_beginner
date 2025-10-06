#include <stdio.h>
#include <string.h>
#include <math.h>

int digit(int num)
{
int i,power,vaag;
int dig=0;
for(i=0,dig=0;;i++,dig++)
 {
 power=pow(10,i);
 vaag=num/power;
 if(vaag<1)
  {
  break;
  }
 }
return dig;
}
int bin_dec(int num)
{
int len=digit(num);
int z,x=0,ans=0;
int power,vaag,var;
for(x=len-1;x>=0;x--)
 {
 power=pow(10,x);
 vaag=num/power;
 ans=ans+(vaag * pow(2,x));
 var=vaag*power;
 num=num-var;
 }
return ans;
}

int dec_bin(int a)
{ int ara[1000],i,vaag,j;
for(i=0;;i++)
 { int vaag; vaag=a/2;
 ara[i]=(a % 2);
 if(vaag == 0)
  {
  break;
  }
 a=vaag;
 } int ans=0;
for(j=0;j<=i;j++)
 { int power;
 power=pow(10,j);
 ans=ans+(power*ara[j]);
 } return ans;
}

int main()
{
int q,k;
scanf("%d",&q);
for(k=0;k<q;k++)
{
int len;
scanf("%d",&len);

if(len==1)
 {
 printf("0\n1\n");
 continue;
 }

long long int min,var;
min=pow(10,len-1);
int min_dec;
min_dec=bin_dec(min);
int i;
for(i=min_dec;;i++)
 {
 var=dec_bin(i);
 if(digit(var)>len)
  {
  break;
  }
 else
  {
  printf("%lld\n",var);
  }
 }
}
return 0;
}
