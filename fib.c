#include <stdio.h>
int main()
{
long long int a,i,mod,m=1000000007;
scanf("%lld",&a);
if(a>=0)
{
long long int fib[a],fibo;
fib[0]=0;
fib[1]=1;
if(a==1) { fibo=0; }
else if(a==2) { fibo=1; }
else {
for(i=2;i<a;i++)
{
fib[i]=fib[i-1]+fib[i-2];
} }
fibo=fib[a-1];
mod=fibo % m;
printf("%lld",mod);
}
return 0;
}
