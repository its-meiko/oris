//To find the sum of digits
#include <stdio.h>
int sumOfDigits(int);
int main()
{
 int n, sum;
 printf("Enter a number: ");
 scanf("%d", &n);
 sum = sumOfDigits(n);
 printf("Sum of digits = %d", sum);
 return 0;
}
int sumOfDigits(int n)
{
 int sum = 0;
 while (n != 0)
 {
 sum = sum + n % 10;
 n = n / 10;
 }
 return sum;
}
