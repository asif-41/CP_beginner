#include <stdio.h>
#include <math.h>
#include <string.h>



int main()
{
double a_vumi,b,c;
scanf("%lf %lf %lf",&a_vumi,&b,&c);
double s;
s=(a_vumi+b+c)/2;
double area;
double var=(s*(s-a_vumi)*(s-b)*(s-c));
area=sqrt(var);
double lombo_over_vumi;
lombo_over_vumi=((area*2)/a_vumi);

double angle_on,angle_tw,angle_one,angle_two,angle_three;
angle_on=asin(lombo_over_vumi / b);
angle_tw=asin(lombo_over_vumi / c);

double pi;
pi=acos(-1);
angle_one=(angle_on * 180)/pi;
angle_two=(angle_tw * 180)/pi;
angle_three= 180 - (angle_one + angle_two) ;

printf("%lf,%lf,%lf",angle_one,angle_two,angle_three);

return 0;
}
