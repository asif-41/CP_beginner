#include <stdio.h>
#include <string.h>

int main()
{
int t,n,i,j,le;
int l;
scanf("%d",&t);
for(l=0;l<t;l++)
{ scanf("%d",&n);
char word[n][100],str[100];
int len[n];
int var_n;
var_n=n;
for(i=0;i<n;i++)
 {
  scanf("%s",str);
  le=strlen(str);
  for(j=0;j<le;j++)
   {
   if(((str[j] >= 'A') && (str[j] <= 'Z')) || ((le < 1) || ( le > 100)))
    {
    i--; n--;  break;
    }
   else {
   word[i][j]=str[j];
   len[i]=le; }
   } word[i][le]='\0';
 }
int num_word=n,count=0,var=0;
int dhorlam[n];
for(i=0;i<n;i++)
 {
 dhorlam[i]=0;
 }

for(i=0;i<n;i++)
 { var=i;
 for(j=0;j<n;j++)
  {
  if((strcmp(word[i],word[j]) == 0) && (i<j))
   {
   var=j;
   }
  } dhorlam[var]=1;
 }
for(i=0;i<5;i++)
 { printf("%d,",dhorlam[i]);
 if(dhorlam[i]==1)
  {
  count++;
  }
 }
printf("\n%d",count);
}
return 0;
}
