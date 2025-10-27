#include<stdio.h>
void main()
int gcd(int a, int b)
{
        if(b==0)
        return a;
        else
        return gcd(b,a&b);

}
int main()
{
int num1, num2;
printf("enter two positive integers:");
scanf("%d %d",&num1,&num2);
printf("gcd of %d and %d is %d\n",num1,num2,gcd(num1,num2));
}
