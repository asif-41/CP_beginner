#include <stdio.h>
#include <stdlib.h>

int cmpfunc(const void *a, const void *b)
{
return (*(int *)a - *(int *)b);
}

int main()
{

int k,q;

scanf("%d",&q);
for(k=0;k<q;k++)
{
int a;
scanf("%d",&a);
int nums[a];
int num[101];
int i,gr=0;
for(i=0;i<a;i++) scanf("%d",&nums[i]);
for(i=0;i<=100;i++) num[i]=0;

qsort(nums,a,sizeof(int),cmpfunc);

for(i=0;i<a;i++)
    {
    num[nums[i]]++;
    if(num[nums[i]]>1) gr=1;
    }
if(gr==0)
    {
    for(i=100;i>=0;i--)
        {
        if(num[i]==1)
            {
            printf("Case %d: %d 1\n",k+1,i);
            break;
            }
        }
    }
else if(gr==1)
    {
    int max=0,m_t=0;
    for(i=0;i<=100;i++)
        {
        if(num[i]>=m_t)
            {
            m_t=num[i]; max=i;
            }
        }
    printf("Case %d: %d %d\n",k+1,max,m_t);
    }

}
return 0;
}
