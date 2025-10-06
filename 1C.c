#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

char xor(char a,char b)
{
if (a==b && (a=='1' || a=='0'))
 {
 return '0';
 }
else
 {
 if((a=='1' || a=='0') && (b!='1' && b!='0'))
  {
  return a;
  }
 else if((b=='1' || b=='0') && (a!='1' && a!='0'))
  {
  return b;
  }
 else { return '1'; }
 }
}

int main()
{
int k,q,i,j;
scanf("%d",&q);
char bin[q][32];
char var[q][32];
for(k=0;k<q;k++)
{
int num;
scanf("%d",&num);
itoa(num,var[k],2);
int len; len=strlen(var[k]);
for(i=0,j=len-1;i<len,j>=0;i++,j--)
 {
 bin[k][i]=var[k][j];
 } bin[k][len]='\0';
}

char ans[32];
for(k=0;k<strlen(bin[0]);k++)
 {
 ans[k]=bin[0][k];
 } ans[strlen(bin[0])]='\0';

for(k=1;k<q;k++)
 {
 for(i=0;;i++)
  {
  if((ans[i]!='1' && ans[i]!='0') && (bin[k][i]!='1' && bin[k][i]!='0'))
   { ans[i]='\0';
   break;
   }
  ans[i]=xor(ans[i],bin[k][i]);
  }
 }
char fin_ans[32];
for(i=0,j=strlen(ans)-1;i<strlen(ans),j>=0;j--,i++)
 {
 fin_ans[i]=ans[j];
 } fin_ans[strlen(ans)]='\0';
 int answer;
answer=atoi(fin_ans);
printf("%d",answer);
return 0;
}
